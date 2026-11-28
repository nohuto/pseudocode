/*
 * XREFs of ??1CAtlWinModule@ATL@@QEAA@XZ @ 0x18001ECD4
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x18024CA40 (ATL--_dynamic_atexit_destructor_for___AtlWinModule__.c)
 * Callees:
 *     free @ 0x18000FF1C (free.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18001D9D4 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

void __fastcall ATL::CAtlWinModule::~CAtlWinModule(ATL::CAtlWinModule *this)
{
  HINSTANCE v1; // rbp
  int v3; // edi
  __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx

  v1 = hInstance;
  if ( this && *(_DWORD *)this == 72 )
  {
    v3 = 0;
    if ( *((int *)this + 16) > 0 )
    {
      v4 = 0LL;
      do
      {
        if ( v4 < 0 || v3 >= *((_DWORD *)this + 16) )
        {
          ATL::_AtlRaiseException(0xC000008C);
          JUMPOUT(0x18001EDA2LL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)(v4 + *((_QWORD *)this + 7)), v1);
        ++v3;
        v4 += 2LL;
      }
      while ( v3 < *((_DWORD *)this + 16) );
    }
    v5 = (void *)*((_QWORD *)this + 7);
    if ( v5 )
    {
      free(v5);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 17) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    *(_DWORD *)this = 0;
  }
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    free(v6);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
}
