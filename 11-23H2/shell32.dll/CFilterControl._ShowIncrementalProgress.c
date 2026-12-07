/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CFilterControl::_ShowIncrementalProgress(CFilterControl *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  _DWORD v6[6]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR *v7; // [rsp+48h] [rbp-280h]
  __int64 v8; // [rsp+58h] [rbp-270h]
  _DWORD v9[4]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF

  v2 = -2147418113;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, 1LL);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      v9);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    memset_0(v6, 0, 0x58uLL);
    v4 = *((_QWORD *)this + 8);
    v7 = Buffer;
    v8 = v9[0];
    v6[0] = 5;
    v6[1] = 0x7FFFFFFF;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v4 + 32LL))(v4, 1LL, 1LL, v6);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
      *((_QWORD *)this + 8),
      1LL,
      1LL);
  }
  return v2;
}
