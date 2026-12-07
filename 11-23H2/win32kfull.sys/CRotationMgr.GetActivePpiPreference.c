/*
 * XREFs of ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 * Callers:
 *     ?IsOrientationWithinPreferences@CLegacyRotationMgr@@AEAAHK@Z
 *     ?xxxApplyOrientationPreference@CLegacyRotationMgr@@AEAAXXZ
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 */

__int64 __fastcall CRotationMgr::GetActivePpiPreference(unsigned int *a1)
{
  PEPROCESS *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int64 *v5; // [rsp+38h] [rbp+10h] BYREF

  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v5, gRotationProcessLock);
  if ( grpdeskRitInput && (v2 = *(PEPROCESS **)(grpdeskRitInput + 256LL)) != 0LL )
  {
    if ( a1 )
    {
      *a1 = (unsigned int)PsGetProcessId(*v2);
    }
    v3 = *(_DWORD *)(*(_QWORD *)(grpdeskRitInput + 256LL) + 936LL);
  }
  else
  {
    v3 = 0;
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v5);
  return v3;
}
