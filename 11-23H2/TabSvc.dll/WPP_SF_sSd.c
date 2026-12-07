/*
 * XREFs of WPP_SF_sSd
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?Initialize@CPenSession@@QEAAHXZ
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?StaticWatchDogThreadProc@CPenProcess@@CAKPEAX@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sSd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r10
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v9 = v6 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
           a2,
           (__int64)a4,
           v9,
           (__int64)v5,
           v8,
           (__int64)va,
           4LL,
           0LL);
}
