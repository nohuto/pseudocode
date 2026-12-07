/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     WPP_SF_l
 *     WPP_SF_S
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, LPVOID *a3, unsigned int *a4)
{
  LPBYTE v8; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  unsigned __int32 Value; // edi
  DWORD v12; // edi
  HANDLE v13; // rax
  void *v14; // rdi
  HANDLE v15; // rax

  v8 = (LPBYTE)*a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, v8);
    if ( v10 == -1 )
    {
LABEL_17:
      *a3 = 0LL;
      goto LABEL_4;
    }
    if ( v10 < *a4 )
    {
      v14 = *a3;
      if ( *a3 )
      {
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v14);
        goto LABEL_17;
      }
    }
  }
LABEL_4:
  if ( !*a3 )
  {
    v12 = *a4;
    v13 = GetProcessHeap();
    *a3 = HeapAlloc(v13, 8u, v12);
  }
  if ( *a3 )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, (LPBYTE)*a3, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Bu,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          *a4);
      }
    }
    else if ( *a4 < 2 || *((_WORD *)*a3 + ((unsigned __int64)*a4 >> 1) - 1) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Au,
          (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
          (const char *)lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        *a4);
    }
    return 14;
  }
  return Value;
}
