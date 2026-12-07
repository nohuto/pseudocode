/*
 * XREFs of ACPIDevicePowerDetermineSupportedDeviceStates
 * Callers:
 *     ACPISystemPowerUpdateDeviceCapabilities
 * Callees:
 *     __security_check_cookie
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIDevicePowerDetermineSupportedDeviceStates(ULONG_PTR a1, _DWORD *a2, int *a3)
{
  int v3; // esi
  int v4; // edi
  int v8; // ebp
  int *v9; // r14
  int v10; // ebp
  int *v11; // r14
  char v12; // al
  __int64 v13; // rdx
  const char *v14; // rax
  const char *v15; // r8
  __int64 v16; // rdx
  const char *v17; // rax
  const char *v18; // r8
  __int64 v19; // rdx
  const char *v20; // rax
  const char *v21; // r8
  int v23; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v24[2]; // [rsp+44h] [rbp-64h] BYREF
  _DWORD v25[4]; // [rsp+50h] [rbp-58h] BYREF

  v3 = 0;
  v23 = 810700895;
  *a2 = 0;
  v4 = 0;
  *a3 = 0;
  qmemcpy(v24, "_PR1_PR2", sizeof(v24));
  qmemcpy(v25, "_PS0_PS1_PS2_PS3", sizeof(v25));
  if ( _bittest64((const signed __int64 *)(a1 + 8), 0x33u) )
  {
    v4 = 18;
LABEL_35:
    *a2 = v3;
    *a3 = v4;
    return 0LL;
  }
  v8 = 1;
  v9 = v25;
  do
  {
    if ( AMLIIsNamedChildPresent(*(_QWORD **)(a1 + 760), *v9) )
    {
      v4 |= 1 << v8;
    }
    ++v8;
    ++v9;
  }
  while ( v8 <= 4 );
  v10 = 1;
  v11 = &v23;
  do
  {
    if ( AMLIIsNamedChildPresent(*(_QWORD **)(a1 + 760), *v11) )
    {
      v3 |= (1 << v10) | 0x10;
    }
    ++v10;
    ++v11;
  }
  while ( v10 <= 3 );
  v12 = v3 | v4;
  if ( v3 | v4 )
  {
    if ( (v12 & 2) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 8);
      v14 = (const char *)&qword_1C00622D0;
      v15 = (const char *)&qword_1C00622D0;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v14 = *(const char **)(a1 + 608);
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v15 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x25u,
          (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
          a1,
          v14,
          v15);
      }
      KeBugCheckEx(0xA5u, 0xDuLL, a1, (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFF0000uLL) + 810766431, 0LL);
    }
    if ( (v12 & 0x10) == 0 )
    {
      v16 = *(_QWORD *)(a1 + 8);
      v17 = (const char *)&qword_1C00622D0;
      v18 = (const char *)&qword_1C00622D0;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(a1 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x26u,
          (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
          a1,
          v17,
          v18);
      }
      KeBugCheckEx(0xA5u, 0xDuLL, a1, 0x3353505FuLL, 0LL);
    }
    if ( v3 && v4 && v3 != v4 )
    {
      v19 = *(_QWORD *)(a1 + 8);
      v20 = (const char *)&qword_1C00622D0;
      v21 = (const char *)&qword_1C00622D0;
      if ( (v19 & 0x200000000000LL) != 0 )
      {
        v20 = *(const char **)(a1 + 608);
        if ( (v19 & 0x400000000000LL) != 0 )
        {
          v21 = *(const char **)(a1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xAu,
          0x27u,
          (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
          a1,
          v20,
          v21);
      }
      v3 &= v4;
      v4 &= v3;
    }
    goto LABEL_35;
  }
  return 0LL;
}
