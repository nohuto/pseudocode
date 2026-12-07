/*
 * XREFs of ServiceDeviceEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ServiceDeviceEvent
 */

__int64 __fastcall ServiceDeviceEventCallback(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // esi
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  void *v10; // rbx
  const char *v11; // r9
  unsigned int v12; // edi
  unsigned __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 > 1 )
  {
    return 0LL;
  }
  v13 = 0LL;
  if ( (int)StringCbLengthW((const unsigned __int16 *)(a4 + 24), a2, &v13) < 0 )
  {
    return 13LL;
  }
  v7 = v13 + 32;
  if ( (int)v13 + 32 < (unsigned int)v13 )
  {
    return 13LL;
  }
  ProcessHeap = GetProcessHeap();
  v9 = (char *)HeapAlloc(ProcessHeap, 8u, v7);
  v10 = v9;
  if ( !v9 )
  {
    return 8LL;
  }
  *(_DWORD *)v9 = v7;
  *((_DWORD *)v9 + 1) = 5;
  *((_DWORD *)v9 + 2) = 0;
  *(_OWORD *)(v9 + 12) = *(_OWORD *)(a4 + 8);
  if ( !LCMapStringEx(&LocaleName, 0x100u, (LPCWSTR)(a4 + 24), -1, (LPWSTR)v9 + 14, v7 - 30, 0LL, 0LL, 0LL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2A0,
      (__int64)"avcore\\audiocore\\server\\lib\\servicehelperutil\\audioservice.cpp",
      v11);
  }
  v12 = ServiceDeviceEvent(a3 != 0 ? 32772 : 0x8000, (__int64)v10);
  operator delete(v10);
  return v12;
}
