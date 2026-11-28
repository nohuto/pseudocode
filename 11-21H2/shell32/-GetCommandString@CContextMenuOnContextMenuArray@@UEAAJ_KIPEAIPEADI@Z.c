/*
 * XREFs of ?GetCommandString@CContextMenuOnContextMenuArray@@UEAAJ_KIPEAIPEADI@Z @ 0x1805983D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetCommandString(
        CContextMenuOnContextMenuArray *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // ebp
  __int64 v8; // rbx
  unsigned int v12; // ecx

  v6 = 0;
  v8 = 0LL;
  v12 = -2147467259;
  do
  {
    if ( (unsigned int)v8 >= *((_DWORD *)this + 14) )
      break;
    if ( a2 >= 0x10000 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v8 + 11) + 40LL))(
              *((_QWORD *)this + v8 + 11),
              a2,
              a3,
              a4,
              a5,
              a6);
      if ( !v12 )
        return v12;
      v6 = 0;
    }
    else if ( a2 <= *((unsigned int *)this + v8 + 16) )
    {
      v6 = 1;
      if ( (_DWORD)v8 )
        a2 += -1LL - *((unsigned int *)this + (unsigned int)(v8 - 1) + 16);
      v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v8 + 11) + 40LL))(
              *((_QWORD *)this + v8 + 11),
              a2,
              a3,
              a4,
              a5,
              a6);
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( !v6 );
  return v12;
}
