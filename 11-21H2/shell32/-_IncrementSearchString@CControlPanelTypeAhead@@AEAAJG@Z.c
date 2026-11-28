/*
 * XREFs of ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x180525734
 * Callers:
 *     ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1805252D4 (-OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_IncrementSearchString(CControlPanelTypeAhead *this, unsigned __int16 a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *((_DWORD *)this + 8)) > 0x3E8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
    v3 = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &Shell32_ControlPanel_TypeAheadSearch_Timeout_Info,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
  }
  *((_DWORD *)this + 8) = GetMessageTime();
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 1,
             &v8,
             1uLL);
  if ( (int)result >= 0 )
    return v3 == 0;
  return result;
}
