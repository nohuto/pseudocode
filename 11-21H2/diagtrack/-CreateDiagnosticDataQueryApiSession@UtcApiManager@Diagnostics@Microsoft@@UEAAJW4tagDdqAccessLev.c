/*
 * XREFs of ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x1801EB2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801EB4CC (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CreateDiagnosticDataQueryApiSession(
        __int64 a1,
        signed int a2,
        GUID **a3)
{
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  GUID *v10; // rbx
  HRESULT Guid; // eax
  unsigned __int32 v12; // r15d
  _BYTE v13[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      v15 = 0;
      try
      {
        v7 = Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
               (Microsoft::Diagnostics::UtcApiManager *)a1,
               (enum tagDdqAccessLevel *)&v15);
        v8 = v7;
        if ( v7 >= 0 )
        {
          if ( v15 && a2 <= v15 )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v13,
              (struct _Mtx_internal_imp_t *)(a1 + 928));
            if ( *(_QWORD *)(a1 + 1008) )
            {
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
              result = 2147942570LL;
            }
            else
            {
              v10 = (GUID *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v10 )
              {
                *v10 = 0LL;
                *(_QWORD *)&v10[1].Data1 = 0LL;
                Guid = CoCreateGuid(v10);
                v12 = Guid;
                if ( Guid >= 0 )
                {
                  v10[1].Data1 = a2;
                  *a3 = v10;
                  *(_QWORD *)(a1 + 1008) = v10;
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xEF2,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)Guid);
                  operator delete[](v10);
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
                  result = v12;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xEEA,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
                result = 2147942414LL;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEDD,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070005LL);
            result = 2147942405LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEDC,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v7);
          result = v8;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xEFE,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                               v9);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
