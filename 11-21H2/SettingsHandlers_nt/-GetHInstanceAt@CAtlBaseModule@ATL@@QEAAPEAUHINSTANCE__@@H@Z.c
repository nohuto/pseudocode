/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x18001EDAC
 * Callers:
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x1801F6480 (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18001D9D4 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

IMAGE_DOS_HEADER *__fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  IMAGE_DOS_HEADER *v3; // rbx

  v2 = a2;
  EnterCriticalSection(&stru_180333228);
  if ( (int)v2 > dword_180333258 || (int)v2 < 0 )
  {
    LeaveCriticalSection(&stru_180333228);
    return 0LL;
  }
  else
  {
    if ( (_DWORD)v2 == dword_180333258 )
    {
      v3 = off_180333210;
    }
    else
    {
      if ( (int)v2 >= dword_180333258 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        JUMPOUT(0x18001EE2ELL);
      }
      v3 = *(IMAGE_DOS_HEADER **)(qword_180333250 + 8 * v2);
    }
    LeaveCriticalSection(&stru_180333228);
    return v3;
  }
}
