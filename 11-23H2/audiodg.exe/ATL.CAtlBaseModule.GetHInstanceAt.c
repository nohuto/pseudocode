/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
 * Callers:
 *     ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  LPCRITICAL_SECTION v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v5 = &stru_1400D0488;
  EnterCriticalSection(&stru_1400D0488);
  v6 = 1;
  if ( (int)v2 > dword_1400D04B8 || (int)v2 < 0 )
  {
    ATL::CCritSecLock::~CCritSecLock(&v5);
    return 0LL;
  }
  else
  {
    if ( (_DWORD)v2 == dword_1400D04B8 )
    {
      v3 = qword_1400D0470;
      ATL::CCritSecLock::~CCritSecLock(&v5);
    }
    else
    {
      if ( (int)v2 >= dword_1400D04B8 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
      v3 = *(_QWORD *)(qword_1400D04B0 + 8 * v2);
      LeaveCriticalSection(&stru_1400D0488);
    }
    return v3;
  }
}
