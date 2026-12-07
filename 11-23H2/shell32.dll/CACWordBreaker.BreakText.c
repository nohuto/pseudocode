/*
 * XREFs of ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 * Callees:
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CACWordBreaker::BreakText(HDPA *this, LPCWSTR psz)
{
  struct _DPA *v4; // rcx
  int v5; // ebx
  LPWSTR v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  LPWSTR ppwsz; // [rsp+48h] [rbp-20h] BYREF

  DPA_EnumCallback(this[3], DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
  v4 = this[3];
  if ( v4 )
  {
    DPA_DeleteAllPtrs(v4);
  }
  ppwsz = 0LL;
  v5 = SHStrDupW(psz, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = CACWordBreaker::_BreakPhrases(this, ppwsz);
    if ( v5 >= 0 )
    {
      v10 = 0;
      v8[0] = CWordMatch::s_FillTextBuffer;
      v8[1] = ppwsz;
      v9 = lstrlenW(ppwsz);
      v5 = (*(__int64 (__fastcall **)(HDPA, _QWORD *, HDPA *, _QWORD))(*(_QWORD *)this[2] + 32LL))(
             this[2],
             v8,
             this,
             0LL);
    }
  }
  v6 = ppwsz;
  ppwsz = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
