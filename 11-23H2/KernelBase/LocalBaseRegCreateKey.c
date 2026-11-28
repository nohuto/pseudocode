/*
 * XREFs of LocalBaseRegCreateKey @ 0x18002CA70
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x180069210 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateMultipartKey @ 0x18002A838 (BaseRegCreateMultipartKey.c)
 *     Wow64NtCreateKey @ 0x18002D850 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18017C8C8 (BaseRegMapClassOnAccessDenied.c)
 *     BaseRegMapClassRegistrationKey @ 0x18017CAF0 (BaseRegMapClassRegistrationKey.c)
 *     ExtractClassKey @ 0x18017D128 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegCreateKey(
        void *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        HANDLE *a7,
        _DWORD *a8,
        __int64 a9)
{
  UNICODE_STRING v12; // xmm0
  unsigned __int64 Length; // rax
  PWCH Buffer; // rcx
  int v15; // ebx
  HANDLE v16; // rdi
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  NTSTATUS KeySemantics; // ebx
  void *v23; // rcx
  int v24; // edi
  int v25; // eax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  unsigned int v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  int *v29; // [rsp+38h] [rbp-C8h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh]
  unsigned int v32; // [rsp+58h] [rbp-A8h]
  HANDLE v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h]
  UNICODE_STRING *v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v39[8]; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+98h] [rbp-68h] BYREF
  PVOID v42; // [rsp+A8h] [rbp-58h]
  _DWORD *v43; // [rsp+B0h] [rbp-50h]
  ULONG v44; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  __int64 v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp+0h] BYREF
  int v53; // [rsp+114h] [rbp+14h]
  _BYTE v54[384]; // [rsp+130h] [rbp+30h] BYREF

  v43 = a8;
  Handle = a1;
  v42 = 0LL;
  v32 = a4;
  v37 = a9;
  v41 = 0LL;
  memset_0(v54, 0, sizeof(v54));
  v12 = *a2;
  v30 = 1;
  v35 = 1;
  Length = a2->Length;
  P = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  v45 = v12;
  if ( (unsigned int)Length < 2 )
    return 87;
  Buffer = a2->Buffer;
  if ( !Buffer
    || (Length & 1) != 0
    || Buffer[(Length >> 1) - 1]
    || !a7
    || !a3
    || (*(_WORD *)a3 & 1) != 0
    || *(_WORD *)a3 && !*(_QWORD *)(a3 + 8) )
  {
    return 87;
  }
  *a7 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer != 92 )
  {
    if ( *(_WORD *)a3 )
      *(_WORD *)a3 -= 2;
    v15 = 64;
    v31 = 64;
    if ( a6 && *(_BYTE *)(a6 + 24) )
    {
      v15 = 66;
      v31 = 66;
    }
    if ( (a4 & 8) != 0 )
    {
      v15 |= 0x100u;
      v31 = v15;
    }
    if ( ((unsigned __int8)Handle & 2) != 0
      || (g_RegKrnGlobalState & 2) != 0 && (unsigned int)ExtractClassKey(&Handle, a2, a9) )
    {
      v24 = (int)Handle;
      LODWORD(v41) = v41 & 0xFFFFFFDF;
      v42 = v54;
      HIDWORD(v41) = 384;
      KeySemantics = BaseRegGetKeySemantics(Handle, a2);
      if ( KeySemantics < 0 )
      {
LABEL_37:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v12 = v45;
        goto LABEL_40;
      }
      v25 = BaseRegMapClassRegistrationKey(
              v24,
              (_DWORD)a2,
              a4,
              (unsigned int)&v41,
              (__int64)v39,
              (__int64)&v30,
              (__int64)&v33,
              (__int64)&v36,
              v37);
      v16 = v33;
      KeySemantics = v25;
      if ( v25 < 0 )
      {
LABEL_34:
        if ( v16 && v16 != Handle )
          NtClose(v16);
        goto LABEL_37;
      }
      v17 = (__int64)v36;
LABEL_61:
      v15 = v31;
    }
    else
    {
      v16 = Handle;
      v17 = (__int64)a2;
      v33 = Handle;
      v36 = a2;
    }
    if ( a6 && (v23 = *(void **)(a6 + 8)) != 0LL && !RtlValidRelativeSecurityDescriptor(v23, *(_DWORD *)(a6 + 16), 0) )
    {
      KeySemantics = -1073741811;
    }
    else
    {
      v46 = 48;
      v47 = v16;
      v49 = v15;
      v48 = v17;
      if ( a6 )
        v50 = *(_QWORD *)(a6 + 8);
      else
        v50 = 0LL;
      v51 = 0LL;
      v29 = &v34;
      if ( v37 )
        v28 = v37;
      else
        v28 = 0LL;
      v27 = v32;
      HIDWORD(ResultLength) = HIDWORD(a3);
      v18 = Wow64NtCreateKey(a7, a5, &v46);
      KeySemantics = v18;
      if ( v18 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a7, KeyCachedInformation, KeyInformation, 0x28u, &v44);
        NtClose(*a7);
        if ( KeySemantics < 0 )
          goto LABEL_26;
        *a7 = (HANDLE)v53;
      }
      else if ( v18 < 0 )
      {
        goto LABEL_26;
      }
      if ( v34 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v20, v19) )
      {
        LODWORD(ResultLength) = v32;
        TermsrvCreateRegEntry(*a7, &v46, 0LL, a3, ResultLength);
      }
      while ( 1 )
      {
LABEL_26:
        if ( (g_RegKrnGlobalState & 2) != 0 && v35 && KeySemantics == -1073741790 && (v41 & 4) != 0 && v30 )
        {
          if ( P )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            v17 = (__int64)v36;
            P = 0LL;
          }
          KeySemantics = BaseRegMapClassOnAccessDenied(&v41, &v33, v17, &v30, v37, v27, v28, v29);
          if ( KeySemantics >= 0 )
          {
            v16 = v33;
            goto LABEL_61;
          }
LABEL_71:
          v16 = v33;
          goto LABEL_34;
        }
        v35 = 0;
        if ( KeySemantics < 0 )
        {
          KeySemantics = BaseRegCreateMultipartKey((__int64)v16, v17, a3, v32, a5, a6, (__int64 *)a7, v43, v31, v37);
        }
        else if ( v43 )
        {
          *v43 = v34;
        }
        if ( (g_RegKrnGlobalState & 2) == 0 || KeySemantics != -1073741790 )
          break;
        if ( (v41 & 4) == 0 || !v30 )
          goto LABEL_34;
        if ( P )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v17 = (__int64)v36;
          P = 0LL;
        }
        KeySemantics = BaseRegMapClassOnAccessDenied(&v41, &v33, v17, &v30, v37, v27, v28, v29);
        if ( KeySemantics < 0 )
          goto LABEL_71;
        v16 = v33;
        KeySemantics = -1073741772;
      }
      if ( KeySemantics >= 0 && (v41 & 4) != 0 )
        *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
    }
    goto LABEL_34;
  }
  KeySemantics = -1073741767;
LABEL_40:
  if ( (v41 & 0x20) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
    v12 = v45;
  }
  *a2 = v12;
  return RtlNtStatusToDosError(KeySemantics);
}
