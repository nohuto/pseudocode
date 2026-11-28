/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1802B3260
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  char v5[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-C8h]
  _BYTE v9[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+100h] [rbp+0h]
  __int64 v11; // [rsp+160h] [rbp+60h]
  char v12; // [rsp+168h] [rbp+68h]

  if ( !*((_BYTE *)this + 56) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802B335ELL);
  }
  std::wstring::operator std::wstring_view((_QWORD *)this + 2, &v7);
  v3 = 0LL;
  if ( v8 >= 2 )
    v3 = *(unsigned __int16 *)(v7 + 2 * v8 - 2) | (unsigned __int64)(*(unsigned __int16 *)(v7 + 2 * v8 - 4) << 16);
  v11 = 0LL;
  Src = v3;
  v12 = 0;
  v10 = 0LL;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v5[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v9, v5, 1uLL);
  }
  Src = 0LL;
  v7 = 0LL;
  SpookyHash::Final((SpookyHash *)v9, &Src, &v7);
  return Src;
}
