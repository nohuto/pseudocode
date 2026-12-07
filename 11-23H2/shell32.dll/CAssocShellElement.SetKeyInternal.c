/*
 * XREFs of ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocShellElement::SetKeyInternal(CAssocShellElement *this, WCHAR *a2)
{
  char *v2; // rdi
  char **v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // cf
  __int64 result; // rax
  unsigned __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-18h]

  v2 = (char *)this + 64;
  v5 = (char **)((char *)this + 48);
  if ( (int)StringCchCopyW((char *)this + 64, 64LL, (char *)a2) < 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v10, v11, v5);
  }
  else
  {
    v8 = *(_WORD *)v2 != 0;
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
      {
        return 2147943555LL;
      }
    }
  }
  return result;
}
