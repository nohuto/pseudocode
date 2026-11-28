/*
 * XREFs of ?InvokeCommand@CContextMenuOnContextMenuArray@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180644D60
 * Callers:
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180644F90 (-InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::InvokeCommand(
        CContextMenuOnContextMenuArray *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned int lpVerb_low; // edx

  v2 = 0LL;
  result = 2147500037LL;
  if ( *((_DWORD *)this + 14) )
  {
    while ( (_DWORD)result != -2147023673 && (_DWORD)result != -2144927744 )
    {
      if ( a2->lpVerb >= (LPCSTR)0x10000 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + v2 + 11) + 32LL))(
                   *((_QWORD *)this + v2 + 11),
                   a2);
        if ( (int)result >= 0 )
          return result;
      }
      else
      {
        lpVerb_low = LOWORD(a2->lpVerb);
        if ( lpVerb_low <= *((_DWORD *)this + v2 + 16) )
        {
          if ( (_DWORD)v2 )
            a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - *((_WORD *)this + 2 * (unsigned int)(v2 - 1) + 32) - 1);
          return (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + v2 + 11) + 32LL))(
                   *((_QWORD *)this + v2 + 11),
                   a2);
        }
      }
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *((_DWORD *)this + 14) )
        return result;
    }
  }
  return result;
}
