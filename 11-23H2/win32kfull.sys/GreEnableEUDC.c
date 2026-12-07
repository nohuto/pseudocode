/*
 * XREFs of GreEnableEUDC
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     NtGdiEnableEudc
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 */

__int64 __fastcall GreEnableEUDC(Gre::Base *a1)
{
  int v1; // edi
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // esi
  int v10; // eax
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // edi
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v1 = (int)a1;
  v2 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
  if ( *(_QWORD *)(v5 + 13272) && *(_QWORD *)(v5 + 13288) )
  {
    if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus(v4) )
    {
      return 0LL;
    }
    else
    {
      v16 = *(_QWORD *)(v5 + 13288);
      GreAcquireSemaphore(v16);
      DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v15);
      v15 = *((_QWORD *)v2 + 15);
      GreAcquireSemaphore(v15);
      if ( v1 )
      {
        GreAcquireSemaphore(*(_QWORD *)(v5 + 13272));
        if ( *(_DWORD *)(v5 + 19356) == 1 && !*(_DWORD *)(v5 + 19360) && (unsigned int)bSetupDefaultFlEntry(v8) )
        {
          *(_DWORD *)(v5 + 19360) = 1;
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", *(_QWORD *)(v5 + 13272));
        GreReleaseSemaphoreInternal(*(_QWORD *)(v5 + 13272));
      }
      v9 = *(_DWORD *)(v5 + 13312);
      if ( PsGetCurrentProcess(v7, v6) == gpepCSRSS )
      {
        v10 = 0;
      }
      else
      {
        v10 = 2 - (v1 != 0);
      }
      *(_DWORD *)(v5 + 13312) |= v10;
      if ( v1 )
      {
        v11 = bAddAllFlEntry(1);
      }
      else
      {
        v11 = bDeleteAllFlEntry(gpepCSRSS);
      }
      v12 = *(_BYTE *)(v5 + 13296) == 0;
      v13 = v11;
      *(_DWORD *)(v5 + 13312) = v9;
      if ( v12 )
      {
        *(_BYTE *)(v5 + 13296) = 1;
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v15);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v15);
      SEMOBJ::vUnlock((SEMOBJ *)&v16);
      return v13;
    }
  }
  else
  {
    if ( !*(_BYTE *)(v5 + 13296) )
    {
      *(_BYTE *)(v5 + 13296) = 1;
    }
    return 1LL;
  }
}
