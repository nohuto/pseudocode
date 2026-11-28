/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ @ 0x1800802D8
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x1800E3424 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 * Callees:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800803D4 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180080700 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?GetUASettings@@YAXXZ @ 0x1800BA12C (-GetUASettings@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x18061CE40 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  int v3; // ebx
  const struct _GUID **v4; // r14
  unsigned int v5; // edi
  CUADBLog **v6; // rsi
  int UALogger; // eax
  int v8; // ecx
  unsigned int i; // edi
  int *v10; // rdx
  int v12; // [rsp+20h] [rbp-28h] BYREF

  GetUASettings();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  *((_QWORD *)this + 3) = MutexW;
  if ( MutexW )
  {
    v3 = 0;
    v4 = (const struct _GUID **)&g_rgUALogInfo;
    v5 = 0;
    v6 = (CUADBLog **)&g_uempDbLog;
    while ( v3 >= 0 )
    {
      UALogger = GetUALogger(v5, *v4, (struct CUADBLog **)&(&g_uempDbLog)[v5]);
      ++v5;
      v4 += 4;
      v3 = UALogger;
      if ( v5 >= 9 )
      {
        if ( UALogger >= 0 && !byte_180822E58 )
        {
          v12 = 0;
          for ( i = 0; i < 9; ++i )
          {
            if ( i != 2 )
            {
              v10 = &v12;
              if ( i )
                v10 = 0LL;
              CUADBLog::GarbageCollect(*v6, v10);
            }
            ++v6;
          }
          if ( v12 )
            _AdvanceAssociatedLogSession(v8);
        }
        break;
      }
    }
  }
  else
  {
    v3 = -2147467259;
  }
  GetTickCount();
  return (unsigned int)v3;
}
