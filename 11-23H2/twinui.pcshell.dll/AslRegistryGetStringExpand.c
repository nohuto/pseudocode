/*
 * XREFs of AslRegistryGetStringExpand
 * Callers:
 *     AslEnvBuildBasic
 * Callees:
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 *     AslRegistryGetString
 */

__int64 __fastcall AslRegistryGetStringExpand(wchar_t **a1, void *a2, const WCHAR *a3, WCHAR *a4)
{
  void *v5; // rsi
  int String; // eax
  wchar_t *v8; // rdi
  int v9; // ebx
  int ProcessWowInfo; // eax
  _WORD *Heap; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rbx
  _WORD *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+28h] [rbp-38h]
  unsigned __int16 v18[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v19; // [rsp+44h] [rbp-1Ch] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0LL;
  v18[0] = -1;
  Str = 0LL;
  v19 = -1;
  String = AslRegistryGetString(&Str, a2, a3);
  v8 = Str;
  v9 = String;
  if ( String < 0 )
  {
    goto LABEL_8;
  }
  if ( !wcschr(Str, 0x25u) )
  {
    *a1 = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v19, v18);
  v9 = ProcessWowInfo;
  if ( ProcessWowInfo < 0 )
  {
    LODWORD(v16) = ProcessWowInfo;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryGetStringExpand",
      1302LL,
      (__int64)"AslEnvGetProcessWowInfo failed [%x]",
      v16);
  }
  else
  {
    v21[0] = 260LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    v5 = Heap;
    if ( Heap )
    {
      v8 = Str;
      v9 = AslEnvExpandStrings2(a4, Str, Heap, 0x104uLL, v21, v19, v18[0]);
      if ( v9 != -1073741789 )
      {
        goto LABEL_6;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v14 = v21[0];
      v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v21[0]);
      v5 = v15;
      if ( v15 )
      {
        v8 = Str;
        v9 = AslEnvExpandStrings2(a4, Str, v15, v14, v21, v19, v18[0]);
LABEL_6:
        if ( v9 < 0 )
        {
          LODWORD(v17) = v9;
          AslLogCallPrintf(
            1LL,
            (__int64)"AslRegistryGetStringExpand",
            1347LL,
            (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            (__int64)v8,
            v17);
        }
        else
        {
          *a1 = (wchar_t *)v5;
          v5 = 0LL;
          v9 = 0;
        }
        goto LABEL_8;
      }
      v13 = 1332LL;
    }
    else
    {
      v13 = 1314LL;
    }
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetStringExpand", v13, (__int64)"Out of memory", v16);
    v8 = Str;
    v9 = -1073741801;
  }
LABEL_8:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  }
  if ( v5 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  return (unsigned int)v9;
}
