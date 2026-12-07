/*
 * XREFs of ObpInsertOrLocateNamedObject
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObfDereferenceObject
 *     ObpAssignSecurity
 *     ObpDecrementHandleCount
 *     ObpDeleteDirectoryEntry
 *     ObpDereferenceNamedObject
 *     ObpGetObjectSecurity
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpLookupObjectName
 *     ObpReferenceNamedObject
 *     ObpUnlockDirectory
 *     ObReleaseObjectSecurityEx
 *     PsGetCurrentSilo
 *     RtlGetControlSecurityDescriptor
 *     RtlGetDaclSecurityDescriptor
 *     SeReleaseSecurityDescriptor
 */

__int64 __fastcall ObpInsertOrLocateNamedObject(
        _KPROCESS *BugCheckParameter1,
        char *a2,
        ACCESS_MASK *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        PVOID *a7)
{
  _KPROCESS *v9; // r12
  unsigned __int64 v11; // r13
  __int64 *v12; // rdi
  char v13; // bl
  _EJOB *Silo; // rax
  int v15; // r8d
  int ObjectSecurity; // ebx
  __int64 v17; // rcx
  void *v18; // r14
  char v19; // r12
  _OWORD *v20; // rcx
  int v21; // eax
  char *v23; // rdi
  int v24; // eax
  char *v25; // rdx
  void *v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  _QWORD *v35; // r8
  _QWORD *v36; // rcx
  char v37; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+71h] [rbp-8Fh] BYREF
  USHORT Control; // [rsp+74h] [rbp-8Ch] BYREF
  BOOLEAN DaclDefaulted[4]; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  ULONG Revision[2]; // [rsp+88h] [rbp-78h] BYREF
  PVOID v44; // [rsp+90h] [rbp-70h]
  ULONG_PTR v45; // [rsp+98h] [rbp-68h]
  __int64 v46[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-50h]
  PACL Dacl; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v49; // [rsp+C0h] [rbp-40h]
  PVOID *v50; // [rsp+C8h] [rbp-38h]
  _OWORD v51[10]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)Revision = a3;
  v44 = a2;
  v9 = BugCheckParameter1;
  v45 = (ULONG_PTR)BugCheckParameter1;
  v50 = a7;
  Control = 0;
  DaclPresent[0] = 0;
  Object = 0LL;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  memset(v51, 0, sizeof(v51));
  *a7 = 0LL;
  Dacl = 0LL;
  v11 = (unsigned __int64)(a2 - 48);
  if ( (*(a2 - 22) & 2) != 0 )
  {
    v12 = (__int64 *)(v11 - ObpInfoMaskToOffset[*(a2 - 22) & 3]);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_BYTE *)(v11 + 27);
  Silo = PsGetCurrentSilo();
  v15 = *(_DWORD *)a6;
  v49 = v11 >> 8;
  ObjectSecurity = ObpLookupObjectName(
                     *(_QWORD *)(a6 + 8),
                     (UNICODE_STRING *)(v12 + 1),
                     v15,
                     ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v11 + 24) ^ BYTE1(v11))],
                     (v13 & 2) == 0,
                     0LL,
                     *(_QWORD *)(a6 + 40),
                     (char *)v44,
                     Silo,
                     (struct _ACCESS_STATE *)a4,
                     v46,
                     0LL,
                     (__int64 *)&Object);
  if ( ObjectSecurity < 0 )
  {
LABEL_46:
    ObpDecrementHandleCount(v9, v11);
    return (unsigned int)ObjectSecurity;
  }
  if ( Object != v44 )
  {
    v23 = 0LL;
    if ( v46[0] )
    {
      v23 = (char *)Object - 48;
      ObpReferenceNamedObject((__int64)Object - 48);
      if ( v46[0] )
      {
        ObpUnlockDirectory((__int64)v46);
      }
    }
    ObpDecrementHandleCount(v9, v11);
    if ( (*(_DWORD *)a6 & 0x80u) == 0 )
    {
      if ( v23 )
      {
        ObpDereferenceNamedObject((__int64)v23);
      }
      ObjectSecurity = -1073741771;
    }
    else
    {
      v24 = *(_DWORD *)(a4 + 24);
      *(_DWORD *)(a4 + 20) = 0;
      v25 = (char *)Object;
      *(_DWORD *)(a4 + 16) = v24;
      ObjectSecurity = ObpGrantAccess(1, v25, (struct _ACCESS_STATE *)a4, a5, *(_DWORD *)a6, a3);
      if ( ObjectSecurity < 0 )
      {
        if ( v23 )
        {
          ObpDereferenceNamedObject((__int64)v23);
        }
      }
      else
      {
        ObjectSecurity = ObpIncrementHandleCountEx(
                           1u,
                           *(__int64 *)Revision,
                           v9,
                           (__int64)Object,
                           a5,
                           *(_DWORD *)a6,
                           0LL);
        if ( v23 )
        {
          ObpDereferenceNamedObject((__int64)v23);
        }
        if ( ObjectSecurity >= 0 )
        {
          goto LABEL_19;
        }
      }
    }
    ObfDereferenceObject(Object);
    return (unsigned int)ObjectSecurity;
  }
  v17 = *v12;
  v18 = 0LL;
  *(_QWORD *)Revision = 0LL;
  v37 = 0;
  v41 = 0;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 336) & 8) != 0 || ObpObjectSecurityInheritance )
    {
      v41 = 3;
    }
    ObjectSecurity = ObpGetObjectSecurity(v17, (PVOID *)Revision, &v37, a5);
    if ( ObjectSecurity < 0 )
    {
      goto LABEL_53;
    }
    v18 = *(void **)Revision;
  }
  v19 = 0;
  if ( !*v12 || (*(_DWORD *)(*v12 + 336) & 8) == 0 && !ObpObjectSecurityInheritance )
  {
    goto LABEL_13;
  }
  v26 = *(void **)(a4 + 64);
  if ( !v26 )
  {
    goto LABEL_13;
  }
  ObjectSecurity = RtlGetDaclSecurityDescriptor(v26, DaclPresent, &Dacl, DaclDefaulted);
  if ( ObjectSecurity < 0
    || (ObjectSecurity = RtlGetControlSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a4 + 64), &Control, Revision),
        ObjectSecurity < 0) )
  {
    if ( v18 )
    {
      goto LABEL_16;
    }
    goto LABEL_49;
  }
  if ( !Dacl && (Control & 0x1000) == 0 )
  {
    v27 = *(_OWORD *)(a4 + 16);
    v51[0] = *(_OWORD *)a4;
    v28 = *(_OWORD *)(a4 + 32);
    v51[1] = v27;
    v29 = *(_OWORD *)(a4 + 48);
    v51[2] = v28;
    v30 = *(_OWORD *)(a4 + 64);
    v51[3] = v29;
    v31 = *(_OWORD *)(a4 + 80);
    v51[4] = v30;
    v32 = *(_OWORD *)(a4 + 96);
    v51[5] = v31;
    v33 = *(_OWORD *)(a4 + 128);
    v51[6] = v32;
    v51[7] = *(_OWORD *)(a4 + 112);
    v34 = *(_OWORD *)(a4 + 144);
    v51[8] = v33;
    v51[9] = v34;
    *(_QWORD *)&v51[4] = 0LL;
    v20 = v51;
  }
  else
  {
LABEL_13:
    v20 = (_OWORD *)a4;
  }
  if ( !*((_QWORD *)v20 + 8) && v41 )
  {
    v19 = 1;
  }
  v21 = ObpAssignSecurity(
          (__int64)v20,
          (__int64)v18,
          v44,
          (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v11 + 24) ^ v49)],
          v41,
          v19);
  ObjectSecurity = v21;
  if ( v18 )
  {
LABEL_16:
    ObReleaseObjectSecurityEx(v18, v37, *v12);
    if ( ObjectSecurity >= 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_49;
  }
  if ( v21 < 0 )
  {
LABEL_49:
    v9 = (_KPROCESS *)v45;
LABEL_53:
    v35 = (_QWORD *)v46[1];
    v36 = *(_QWORD **)v46[1];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v46[1] + 8LL)
              - 48LL
              - ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v46[1] + 8LL) - 48LL + 26) & 3]) = 0LL;
    *v35 = *v36;
    *v36 = 0LL;
    ObpDeleteDirectoryEntry(v36, (void **)v46);
    if ( v46[0] )
    {
      ObpUnlockDirectory((__int64)v46);
    }
    goto LABEL_46;
  }
  SeReleaseSecurityDescriptor(*(void **)(a6 + 32), *(_BYTE *)(a6 + 16), 1);
  *(_QWORD *)(a6 + 32) = 0LL;
  *(_QWORD *)(a4 + 64) = 0LL;
LABEL_17:
  if ( v46[0] )
  {
    ObpUnlockDirectory((__int64)v46);
  }
LABEL_19:
  *v50 = Object;
  return (unsigned int)ObjectSecurity;
}
