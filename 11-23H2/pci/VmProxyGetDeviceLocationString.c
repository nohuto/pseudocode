/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x1C004DD00
 * Callers:
 *     VmProxyIsProxyDevice @ 0x1C004E350 (VmProxyIsProxyDevice.c)
 *     VmProxyGetDeviceState @ 0x1C007E10C (VmProxyGetDeviceState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     PciLocationInterface_GetLocationStrings @ 0x1C004DF70 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rbx
  int v5; // r14d
  void *v6; // r15
  __int64 v7; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rax
  int LocationStrings; // eax
  int v11; // esi
  __int64 v12; // rax
  unsigned int v14; // ecx
  __int64 v15; // r14
  __int64 Pool2; // rax
  char *i; // rdi
  __int64 *v18; // rbx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  size_t v21; // r8
  char *v22; // rdi
  unsigned __int16 v24; // bx
  __int64 Default; // rax
  PVOID P[2]; // [rsp+30h] [rbp-828h] BYREF
  _DWORD v27[500]; // [rsp+40h] [rbp-818h] BYREF

  v4 = 0LL;
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v27, 0, 0x7C8uLL);
  if ( !a1 || !a2 )
    return 3221225485LL;
  v7 = a1;
  *a2 = 0LL;
  while ( 1 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      P[0] = 0LL;
    }
    if ( *(_DWORD *)v7 == 1114202960 && (v8 = (__int64 *)(v7 + 144), (v9 = *(_QWORD *)(v7 + 144)) != 0) )
    {
      v27[8] = *(_DWORD *)(v9 + 8);
      v27[0] = 1147757392;
      LocationStrings = PciLocationInterface_GetLocationStrings(v27, P);
    }
    else
    {
      LocationStrings = PciLocationInterface_GetLocationStrings(v7, P);
      v8 = (__int64 *)(v7 + 144);
    }
    v11 = LocationStrings;
    if ( LocationStrings < 0 )
      break;
    if ( *(_DWORD *)v7 == 1147757392 )
      v7 = *v8;
    else
      v7 = *(_QWORD *)(v7 + 104);
    v4 = P[0];
    v12 = -1LL;
    while ( *((_WORD *)P[0] + ++v12) != 0 )
      ;
    v14 = v12 + v5;
    v5 += v12 + 1;
    if ( !v7 )
    {
      v15 = v14;
      Pool2 = ExAllocatePool2(256LL, 2LL * (v14 + 1), 1114202960LL);
      v6 = (void *)Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741670;
        goto LABEL_32;
      }
      for ( i = (char *)(Pool2 + 2 * v15); ; *(_WORD *)i = 35 )
      {
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0x42696350u);
          P[0] = 0LL;
        }
        v18 = (__int64 *)(a1 + 144);
        if ( *(_DWORD *)a1 == 1114202960 && *v18 )
        {
          v19 = v27;
          v27[8] = *(_DWORD *)(*v18 + 8);
          v27[0] = 1147757392;
        }
        else
        {
          v19 = (_DWORD *)a1;
        }
        v11 = PciLocationInterface_GetLocationStrings(v19, P);
        if ( v11 < 0 )
          break;
        if ( *(_DWORD *)a1 == 1147757392 )
          a1 = *v18;
        else
          a1 = *(_QWORD *)(a1 + 104);
        v4 = P[0];
        v20 = -1LL;
        do
          ++v20;
        while ( *((_WORD *)P[0] + v20) );
        v21 = 2LL * (unsigned int)v20;
        v22 = &i[-v21];
        memmove(v22, P[0], v21);
        if ( !a1 )
        {
          *a2 = v6;
          v6 = 0LL;
          goto LABEL_32;
        }
        i = v22 - 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v24 = 11;
LABEL_46:
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_d(Default, 2u, 1u, v24, (__int64)&WPP_4b2762afcf2036fb285ef53221526447_Traceguids, v11);
        goto LABEL_47;
      }
      goto LABEL_47;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v24 = 10;
    goto LABEL_46;
  }
LABEL_47:
  v4 = P[0];
LABEL_32:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)v11;
}
