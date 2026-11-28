/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x1C0077250
 * Callers:
 *     VmProxyIsProxyDevice @ 0x1C005DB84 (VmProxyIsProxyDevice.c)
 *     VmProxyGetDeviceState @ 0x1C0077544 (VmProxyGetDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x1C005A2B0 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rbx
  unsigned int v5; // r13d
  void *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int LocationStrings; // esi
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // r13
  __int64 Pool2; // rax
  char *i; // rdi
  __int64 v16; // rax
  _DWORD *v17; // rcx
  __int64 v18; // rax
  size_t v19; // r8
  char *v20; // rdi
  unsigned __int16 v21; // bx
  __int64 Default; // rax
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v25[496]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  P[0] = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v25, 0, 0x7B8uLL);
  if ( a1 && a2 )
  {
    *a2 = 0LL;
    v7 = a1;
    while ( 1 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        P[0] = 0LL;
      }
      if ( *(_DWORD *)v7 == 1114202960 && (v8 = *(_QWORD *)(v7 + 144)) != 0 )
      {
        v9 = v25;
        v25[8] = *(_DWORD *)(v8 + 8);
        v25[0] = 1147757392;
      }
      else
      {
        v9 = (_DWORD *)v7;
      }
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v9, (wchar_t **)P);
      if ( LocationStrings < 0 )
        break;
      if ( *(_DWORD *)v7 == 1147757392 )
        v7 = *(_QWORD *)(v7 + 144);
      else
        v7 = *(_QWORD *)(v7 + 104);
      v4 = P[0];
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)P[0] + v11) );
      v12 = v5 + v11;
      v5 = v12 + 1;
      if ( !v7 )
      {
        v13 = v12;
        Pool2 = ExAllocatePool2(256LL, 2LL * (v12 + 1), 1114202960LL);
        v6 = (void *)Pool2;
        if ( !Pool2 )
        {
          LocationStrings = -1073741670;
          goto LABEL_44;
        }
        for ( i = (char *)(Pool2 + 2 * v13); ; *(_WORD *)i = 35 )
        {
          if ( v4 )
          {
            ExFreePoolWithTag(v4, 0x42696350u);
            P[0] = 0LL;
          }
          if ( *(_DWORD *)a1 == 1114202960 && (v16 = *(_QWORD *)(a1 + 144)) != 0 )
          {
            v17 = v25;
            v25[8] = *(_DWORD *)(v16 + 8);
            v25[0] = 1147757392;
          }
          else
          {
            v17 = (_DWORD *)a1;
          }
          LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v17, (wchar_t **)P);
          if ( LocationStrings < 0 )
            break;
          if ( *(_DWORD *)a1 == 1147757392 )
            a1 = *(_QWORD *)(a1 + 144);
          else
            a1 = *(_QWORD *)(a1 + 104);
          v4 = P[0];
          v18 = -1LL;
          do
            ++v18;
          while ( *((_WORD *)P[0] + v18) );
          v19 = 2LL * (unsigned int)v18;
          v20 = &i[-v19];
          memmove(v20, P[0], v19);
          if ( !a1 )
          {
            *a2 = v6;
            v6 = 0LL;
            goto LABEL_44;
          }
          i = v20 - 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v21 = 11;
LABEL_41:
          Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
          WPP_RECORDER_SF_d(
            Default,
            2u,
            1u,
            v21,
            (__int64)&WPP_d242c87afcd935ca33c9b3510b6d6e4d_Traceguids,
            LocationStrings);
          goto LABEL_42;
        }
        goto LABEL_42;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v21 = 10;
      goto LABEL_41;
    }
LABEL_42:
    v4 = P[0];
  }
  else
  {
    LocationStrings = -1073741811;
  }
LABEL_44:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)LocationStrings;
}
