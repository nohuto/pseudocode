/*
 * XREFs of ?_IsEventClick@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@PEAH@Z @ 0x180518908
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18051899C (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::_IsEventClick(
        CProperTreeModuleInner *this,
        struct DirectUI::InputEvent *a2,
        int *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *a3 = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    if ( *((_DWORD *)a2 + 4) == 1 && *((_DWORD *)a2 + 3) == 1 )
    {
      if ( *((_WORD *)a2 + 16) == 13 || *((_WORD *)a2 + 16) == 32 )
      {
        if ( !*((_DWORD *)a2 + 5) )
          return 1;
      }
      else if ( *((_WORD *)a2 + 16) == 37
             || *((_WORD *)a2 + 16) == 38
             || (unsigned int)*((unsigned __int16 *)a2 + 16) - 39 <= 1 )
      {
        *((_BYTE *)a2 + 8) = 1;
        *a3 = 1;
      }
    }
  }
  else if ( *((_DWORD *)a2 + 3) == 1 && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 68) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v3 = *((_DWORD *)this + 68);
      *((_DWORD *)this + 68) = 0;
    }
  }
  return v3;
}
