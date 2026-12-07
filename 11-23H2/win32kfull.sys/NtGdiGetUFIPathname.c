/*
 * XREFs of NtGdiGetUFIPathname
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreGetUFIPathname
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetUFIPathname(
        ULONG64 a1,
        _DWORD *a2,
        void *a3,
        ULONG64 a4,
        char a5,
        ULONG64 a6,
        ULONG64 a7,
        volatile void *a8,
        ULONG64 a9,
        ULONG64 a10)
{
  _QWORD *v11; // rdx
  _DWORD *v12; // r12
  _DWORD *v13; // r15
  char *v14; // rdi
  bool v15; // cf
  unsigned int UFIPathname; // esi
  unsigned int v17; // r14d
  char *v18; // r13
  size_t v19; // r8
  _DWORD *v20; // rdx
  _DWORD *v21; // rdx
  _DWORD *v22; // rdx
  int v24; // [rsp+60h] [rbp-2E8h] BYREF
  __int64 v25; // [rsp+64h] [rbp-2E4h] BYREF
  int v26; // [rsp+6Ch] [rbp-2DCh] BYREF
  int v27; // [rsp+70h] [rbp-2D8h] BYREF
  _DWORD v28[3]; // [rsp+74h] [rbp-2D4h] BYREF
  char *v29; // [rsp+80h] [rbp-2C8h]
  ULONG64 v30; // [rsp+88h] [rbp-2C0h]
  ULONG64 v31; // [rsp+90h] [rbp-2B8h]
  int v32[2]; // [rsp+98h] [rbp-2B0h] BYREF
  volatile void *Address; // [rsp+A0h] [rbp-2A8h]
  void *v34; // [rsp+A8h] [rbp-2A0h]
  ULONG64 v35; // [rsp+B0h] [rbp-298h]
  _DWORD *v36; // [rsp+C0h] [rbp-288h]
  void *v37; // [rsp+C8h] [rbp-280h]
  ULONG64 v38; // [rsp+D0h] [rbp-278h]
  ULONG64 v39; // [rsp+D8h] [rbp-270h]
  _BYTE v40[528]; // [rsp+F0h] [rbp-258h] BYREF

  v35 = a4;
  v34 = a3;
  v11 = (_QWORD *)a1;
  v36 = a2;
  v37 = a3;
  v38 = a4;
  v12 = (_DWORD *)a6;
  v39 = a6;
  Address = a8;
  v13 = (_DWORD *)a9;
  v31 = a9;
  v30 = a9;
  *(_QWORD *)&v28[1] = a9;
  *(_QWORD *)v32 = 0LL;
  v14 = 0LL;
  v29 = 0LL;
  v24 = 0;
  v25 = 0LL;
  v28[0] = 0;
  v26 = 0;
  v27 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v11 = (_QWORD *)MmUserProbeAddress;
  }
  *(_QWORD *)v32 = *v11;
  *(_QWORD *)&v28[1] = Gre::Base::Globals((Gre::Base *)MmUserProbeAddress);
  GreAcquireSemaphore(*(_QWORD *)(*(_QWORD *)&v28[1] + 48LL));
  EtwTraceGreLockAcquireSemaphoreExclusive(
    (__int64)L"GreBaseGlobals.hsemPublicPFT",
    *(_QWORD *)(*(_QWORD *)&v28[1] + 48LL),
    14LL);
  v15 = v30 != 0;
  v30 = -(__int64)v30;
  UFIPathname = GreGetUFIPathname(
                  (struct _UNIVERSAL_FONT_ID *)v32,
                  &v24,
                  0LL,
                  0,
                  (_DWORD *)&v25 + 1,
                  a5,
                  (int *)&v25,
                  v28,
                  Address,
                  (_DWORD *)((unsigned __int64)&v26 & -(__int64)v15),
                  (unsigned int *)((unsigned __int64)&v27 & -(__int64)(a10 != 0)));
  v17 = v24;
  if ( UFIPathname )
  {
    if ( (unsigned int)v24 > 0x104 )
    {
      if ( (unsigned int)v24 <= 0x1388000 )
      {
        v14 = (char *)AllocFreeTmpBuffer((unsigned int)(2 * v24));
        v29 = v14;
      }
      UFIPathname &= -(v14 != 0LL);
    }
    else
    {
      v14 = v40;
      v29 = v40;
    }
  }
  if ( UFIPathname && !(_DWORD)v25 && v14 )
  {
    v15 = v31 != 0;
    v31 = -(__int64)v31;
    UFIPathname = GreGetUFIPathname(
                    (struct _UNIVERSAL_FONT_ID *)v32,
                    0LL,
                    v14,
                    v17,
                    (_DWORD *)&v25 + 1,
                    a5,
                    0LL,
                    0LL,
                    0LL,
                    (_DWORD *)((unsigned __int64)&v26 & -(__int64)v15),
                    (unsigned int *)((unsigned __int64)&v27 & -(__int64)(a10 != 0)));
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(*(_QWORD *)&v28[1] + 48LL));
  GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)&v28[1] + 48LL));
  if ( UFIPathname )
  {
    if ( v17 > 0x30C )
    {
      UFIPathname = 0;
    }
    if ( UFIPathname )
    {
      if ( a2 )
      {
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_DWORD *)MmUserProbeAddress;
        }
        *a2 = v17;
      }
      v18 = (char *)v34;
      if ( v34 )
      {
        if ( (_DWORD)v25 )
        {
          memset_0(v14, 0, 2LL * v17);
        }
        v19 = 2LL * v17;
        if ( (unsigned __int64)&v18[v19] > MmUserProbeAddress || &v18[v19] <= v18 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v18, v14, v19);
      }
      v20 = (_DWORD *)v35;
      if ( v35 )
      {
        if ( v35 >= MmUserProbeAddress )
        {
          v20 = (_DWORD *)MmUserProbeAddress;
        }
        *v20 = HIDWORD(v25);
      }
      if ( (_DWORD)v25 )
      {
        if ( a6 )
        {
          if ( a6 >= MmUserProbeAddress )
          {
            v12 = (_DWORD *)MmUserProbeAddress;
          }
          *v12 = v25;
        }
        v21 = (_DWORD *)a7;
        if ( a7 )
        {
          if ( a7 >= MmUserProbeAddress )
          {
            v21 = (_DWORD *)MmUserProbeAddress;
          }
          *v21 = v28[0];
        }
      }
      if ( a9 )
      {
        if ( a9 >= MmUserProbeAddress )
        {
          v13 = (_DWORD *)MmUserProbeAddress;
        }
        *v13 = v26;
      }
      v22 = (_DWORD *)a10;
      if ( a10 )
      {
        if ( a10 >= MmUserProbeAddress )
        {
          v22 = (_DWORD *)MmUserProbeAddress;
        }
        *v22 = v27;
      }
    }
  }
  if ( v14 && v14 != v40 )
  {
    FreeTmpBuffer((__int64)v14);
  }
  return UFIPathname;
}
