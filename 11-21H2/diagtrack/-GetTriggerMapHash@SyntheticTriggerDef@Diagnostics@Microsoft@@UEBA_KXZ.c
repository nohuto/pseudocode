/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180277980
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  char v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+100h] [rbp+0h]
  __int64 v12; // [rsp+160h] [rbp+60h]
  char v13; // [rsp+168h] [rbp+68h]

  if ( !*((_BYTE *)this + 56) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180277A77LL);
  }
  v3 = (_QWORD *)((char *)this + 16);
  v4 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v5 = 0LL;
  if ( v4 >= 2 )
    v5 = *((unsigned __int16 *)v3 + v4 - 1) | (unsigned __int64)(*((unsigned __int16 *)v3 + v4 - 2) << 16);
  v12 = 0LL;
  Src = v5;
  v13 = 0;
  v11 = 0LL;
  SpookyHash::Update((SpookyHash *)v10, (char *)&Src, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v7[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v10, v7, 1uLL);
  }
  Src = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v10, &Src, &v9);
  return Src;
}
