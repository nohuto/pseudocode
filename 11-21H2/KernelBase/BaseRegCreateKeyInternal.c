/*
 * XREFs of BaseRegCreateKeyInternal @ 0x1800C3D98
 * Callers:
 *     LocalBaseRegCreateKey @ 0x180045678 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x1800441EC (Wow64NtCreateKey.c)
 *     BaseRegReleaseKeySemantics @ 0x1800462D4 (BaseRegReleaseKeySemantics.c)
 *     BaseRegGetKeySemantics @ 0x180047F00 (BaseRegGetKeySemantics.c)
 *     BaseRegCreateMultipartKey @ 0x180069528 (BaseRegCreateMultipartKey.c)
 *     BaseRegMapClassRegistrationKey @ 0x18006C2D0 (BaseRegMapClassRegistrationKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B9F2C (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18014F7DC (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x18014FC80 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        void *a1,
        UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        ACCESS_MASK a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        void *a10)
{
  char v10; // bl
  UNICODE_STRING v13; // xmm6
  HANDLE v14; // rdi
  int v15; // r9d
  PWCH Buffer; // rcx
  NTSTATUS KeySemantics; // ebx
  int v18; // ecx
  int v19; // edx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  NTSTATUS v24; // eax
  char v25; // cl
  int v26; // eax
  NTSTATUS MultipartKey; // eax
  int v29; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  UNICODE_STRING *v36; // [rsp+88h] [rbp-80h] BYREF
  void *v37; // [rsp+90h] [rbp-78h]
  __int128 v38; // [rsp+98h] [rbp-70h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v40; // [rsp+B8h] [rbp-50h]
  _DWORD *v41; // [rsp+C0h] [rbp-48h]
  ULONG ResultLength; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v43; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  __int64 v47; // [rsp+F8h] [rbp-10h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v49; // [rsp+114h] [rbp+Ch]
  _BYTE v50[384]; // [rsp+128h] [rbp+20h] BYREF

  v10 = a4;
  v41 = a9;
  KeyHandle = a1;
  v40 = 0LL;
  v37 = a10;
  v39 = 0LL;
  memset_0(v50, 0, sizeof(v50));
  v13 = *a2;
  *((_QWORD *)&v38 + 1) = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v36 = 0LL;
  v15 = 2;
  LODWORD(v31) = 1;
  v29 = 1;
  if ( a2->Length < 2u
    || (Buffer = a2->Buffer) == 0LL
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a8
    || !a3
    || (a3->Length & 1) != 0
    || a3->Length && !a3->Buffer )
  {
LABEL_65:
    KeySemantics = -1073741811;
    goto LABEL_66;
  }
  *a8 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_71;
  }
  if ( a3->Length )
    a3->Length -= 2;
  v18 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v18 = 66;
  v19 = v18 | 0x100;
  if ( (v10 & 8) == 0 )
    v19 = v18;
  v35 = v19;
  if ( ((unsigned __int8)KeyHandle & 2) == 0
    && ((g_RegKrnGlobalState & 2) == 0 || !(unsigned int)ExtractClassKey(&KeyHandle, a2, a10)) )
  {
    v14 = KeyHandle;
    v20 = (__int64)a2;
    Handle = KeyHandle;
    v36 = a2;
    goto LABEL_26;
  }
  LODWORD(v39) = v39 & 0xFFFFFFDF;
  v40 = v50;
  HIDWORD(v39) = 384;
  KeySemantics = BaseRegGetKeySemantics(KeyHandle, a2, (int *)&v39);
  if ( KeySemantics < 0 )
    goto LABEL_69;
  v21 = BaseRegMapClassRegistrationKey(
          KeyHandle,
          a2,
          a4,
          (__int64)&v39,
          &v38,
          &v31,
          (__int64)&Handle,
          &v36,
          (__int64)a10);
  v14 = Handle;
  KeySemantics = v21;
  if ( v21 < 0 )
    goto LABEL_66;
  v20 = (__int64)v36;
  while ( 1 )
  {
LABEL_26:
    v22 = v29;
    KeySemantics = -1073741772;
    if ( v29 )
    {
      if ( a6 )
      {
        v23 = *(void **)(a6 + 8);
        if ( v23 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
            goto LABEL_65;
        }
      }
      v45 = v35;
      LODWORD(v43) = 48;
      *((_QWORD *)&v43 + 1) = v14;
      v44 = v20;
      if ( a6 )
        v46 = *(_QWORD *)(a6 + 8);
      else
        v46 = 0LL;
      v47 = 0LL;
      if ( v37 )
        v24 = Wow64NtCreateKey(a8, a5, &v43, v15, a3, a4, v37, (PULONG)&v33);
      else
        v24 = Wow64NtCreateKey(a8, a5, &v43, v15, a3, a4, 0LL, (PULONG)&v33);
      KeySemantics = v24;
      if ( v24 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a8, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a8);
        if ( KeySemantics < 0 )
        {
LABEL_43:
          v22 = v29;
          goto LABEL_44;
        }
        *a8 = (HANDLE)v49;
      }
      if ( KeySemantics >= 0 && (_DWORD)v33 == 1 && IsTermsrvDeleteKeyPresent() )
        TermsrvCreateRegEntry(*a8, &v43, 0LL, a3, a4);
      goto LABEL_43;
    }
LABEL_44:
    v25 = v39;
    if ( (g_RegKrnGlobalState & 2) == 0 || !v22 || KeySemantics != -1073741790 || (v39 & 4) == 0 || !(_DWORD)v31 )
      break;
LABEL_49:
    if ( *((_QWORD *)&v38 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v38 + 1));
      *((_QWORD *)&v38 + 1) = 0LL;
      v20 = (__int64)v36;
    }
    v26 = BaseRegMapClassOnAccessDenied(&v39, &Handle, v20, &v31, v37);
    v14 = Handle;
    KeySemantics = v26;
    if ( v26 < 0 )
      goto LABEL_66;
  }
  v29 = 0;
  if ( KeySemantics < 0 )
  {
    MultipartKey = BaseRegCreateMultipartKey(v14, v20, a3, a4, a5, a6, a8, v41, v35, v37);
    v25 = v39;
    KeySemantics = MultipartKey;
  }
  else if ( v41 )
  {
    *v41 = v33;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v25 & 4) == 0 || !(_DWORD)v31 )
      goto LABEL_66;
    goto LABEL_49;
  }
  if ( KeySemantics >= 0 && (v25 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_66:
  if ( v14 && v14 != KeyHandle )
    NtClose(v14);
LABEL_69:
  if ( *((_QWORD *)&v38 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v38 + 1));
LABEL_71:
  BaseRegReleaseKeySemantics((__int64)&v39);
  *a2 = v13;
  return RtlNtStatusToDosError(KeySemantics);
}
