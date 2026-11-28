/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18039FCC8
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18039FF10 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18039EE84 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18039F8D0 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803A2AC4 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x1803A2D50 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // esi
  unsigned int i; // r14d
  __int64 v7; // rax
  unsigned __int16 v8; // r12
  const unsigned __int16 *v9; // rbx
  const struct _GUID *v10; // r8
  void *v11; // rbx
  HWND v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 v16; // [rsp+38h] [rbp-38h]
  __int16 v17; // [rsp+3Ah] [rbp-36h]
  int v18; // [rsp+3Ch] [rbp-34h]
  int v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+44h] [rbp-2Ch]
  int v21; // [rsp+48h] [rbp-28h] BYREF
  int v22; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[77] = 0LL;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v22);
  for ( i = 0; DisplayValueForValue >= 0; ++i )
  {
    if ( (int)i >= v22 )
      break;
    v7 = *(_QWORD *)a2;
    memset(&propvarIn, 0, sizeof(propvarIn));
    DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(v7 + 88))(
                             a2,
                             i,
                             &propvarIn);
    if ( DisplayValueForValue >= 0 )
    {
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
                               a2,
                               i,
                               &v21);
      if ( DisplayValueForValue >= 0 && (v21 & 4) == 0 )
      {
        v8 = *(_WORD *)this[55];
        v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)this,
                                 v9,
                                 v8,
                                 (unsigned __int16 **)&pv);
        if ( !DisplayValueForValue )
        {
          v15[0] = v9;
          v11 = pv;
          v18 = v21 & 2;
          v17 = 0;
          v20 = 0;
          v15[1] = pv;
          v16 = v8;
          v19 = v21 & 1;
          DisplayValueForValue = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v15, v10);
          CoTaskMemFree(v11);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v12 = this[44];
  this[77] = 0LL;
  SendMessageW(v12, 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  return (unsigned int)DisplayValueForValue;
}
