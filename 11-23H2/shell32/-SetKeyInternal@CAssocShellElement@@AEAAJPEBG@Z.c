/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x18000C66C
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x18000AB20 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x18000BAE0 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, const unsigned __int16 *a2)
{
  _WORD *v2; // rdi
  _QWORD *v5; // r14
  int v6; // edx
  int v7; // ecx
  bool v8; // cf
  __int64 result; // rax
  __int64 v10; // r9

  v2 = (_WORD *)((char *)this + 64);
  v5 = (_QWORD *)((char *)this + 48);
  if ( (int)StringCchCopyW((unsigned __int16 *)this + 32, 0x40uLL, a2) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (_DWORD)a2, v10);
  }
  else
  {
    v8 = *v2 != 0;
    *v5 = v2;
    result = v8 ? 0 : 0x80070057;
  }
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 88LL))(this);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
