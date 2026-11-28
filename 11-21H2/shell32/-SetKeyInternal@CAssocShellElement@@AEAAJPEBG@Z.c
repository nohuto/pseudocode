/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x180020750
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180020720 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x180020740 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, char *a2)
{
  _WORD *v2; // r10
  __int64 v4; // r9
  signed __int64 v5; // rcx
  _WORD *v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax
  __int64 result; // rax
  __int64 v10; // r9

  v2 = (_WORD *)((char *)this + 64);
  v4 = 64LL;
  v5 = a2 - ((char *)this + 64);
  v6 = v2;
  do
  {
    if ( v4 == -2147483582 )
      break;
    v7 = *(_WORD *)((char *)v6 + v5);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = v6 - 1;
  if ( v4 )
    v8 = v6;
  *v8 = 0;
  if ( v4 )
  {
    *((_QWORD *)this + 6) = v2;
    result = *v2 == 0 ? 0x80070057 : 0;
  }
  else
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v5, (_DWORD)a2, (_DWORD)a2, v10);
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
