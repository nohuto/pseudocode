/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x1802D9740
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18005021C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     free @ 0x18005EB5C (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlWinModule__()
{
  HINSTANCE v0; // rsi
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdi

  v0 = hInstance;
  if ( ATL::_AtlWinModule == 72 )
  {
    v1 = dword_180406180;
    v2 = 0;
    if ( dword_180406180 > 0 )
    {
      v3 = 0LL;
      do
      {
        if ( v3 < 0 || v2 >= v1 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x1802D982FLL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)((char *)qword_180406178 + v3), v0);
        v1 = dword_180406180;
        ++v2;
        v3 += 2LL;
      }
      while ( v2 < dword_180406180 );
    }
    if ( qword_180406178 )
    {
      free(qword_180406178);
      qword_180406178 = 0LL;
    }
    dword_180406180 = 0;
    dword_180406184 = 0;
    DeleteCriticalSection(&stru_180406148);
    ATL::_AtlWinModule = 0;
  }
  if ( qword_180406178 )
  {
    free(qword_180406178);
    qword_180406178 = 0LL;
  }
  dword_180406180 = 0;
  dword_180406184 = 0;
}
