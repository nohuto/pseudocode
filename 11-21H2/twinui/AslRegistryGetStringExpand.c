/*
 * XREFs of AslRegistryGetStringExpand @ 0x180066C14
 * Callers:
 *     AslEnvBuildBasic @ 0x180067CD4 (AslEnvBuildBasic.c)
 * Callees:
 *     AslEnvExpandStrings2 @ 0x180066D64 (AslEnvExpandStrings2.c)
 *     AslEnvGetProcessWowInfo @ 0x180067228 (AslEnvGetProcessWowInfo.c)
 *     AslRegistryGetString @ 0x18006851C (AslRegistryGetString.c)
 *     AslLogCallPrintf @ 0x1804246C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslRegistryGetStringExpand(wchar_t **a1, __int64 a2, __int64 a3, int a4)
{
  void *v5; // rsi
  int String; // eax
  wchar_t *v8; // rdi
  int v9; // ebx
  int ProcessWowInfo; // eax
  PVOID Heap; // rax
  int v13; // r8d
  int v14; // ebx
  PVOID v15; // rax
  char v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+28h] [rbp-38h]
  __int16 v18[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v19; // [rsp+44h] [rbp-1Ch] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0LL;
  v18[0] = -1;
  Str = 0LL;
  v19 = -1;
  String = AslRegistryGetString(&Str);
  v8 = Str;
  v9 = String;
  if ( String < 0 )
    goto LABEL_8;
  if ( !wcschr(Str, 0x25u) )
  {
    *a1 = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v19, v18);
  v9 = ProcessWowInfo;
  if ( ProcessWowInfo < 0 )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryGetStringExpand",
      1302,
      (unsigned int)"AslEnvGetProcessWowInfo failed [%x]",
      ProcessWowInfo);
  }
  else
  {
    v21[0] = 260LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    v5 = Heap;
    if ( Heap )
    {
      v8 = Str;
      v9 = AslEnvExpandStrings2(a4, (_DWORD)Str, (_DWORD)Heap, 260, (__int64)v21, v19, v18[0]);
      if ( v9 != -1073741789 )
        goto LABEL_6;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v14 = v21[0];
      v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v21[0]);
      v5 = v15;
      if ( v15 )
      {
        v8 = Str;
        v9 = AslEnvExpandStrings2(a4, (_DWORD)Str, (_DWORD)v15, v14, (__int64)v21, v19, v18[0]);
LABEL_6:
        if ( v9 < 0 )
        {
          LODWORD(v17) = v9;
          AslLogCallPrintf(
            1,
            (unsigned int)"AslRegistryGetStringExpand",
            1347,
            (unsigned int)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            v8,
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
      v13 = 1332;
    }
    else
    {
      v13 = 1314;
    }
    AslLogCallPrintf(1, (unsigned int)"AslRegistryGetStringExpand", v13, (unsigned int)"Out of memory", v16);
    v8 = Str;
    v9 = -1073741801;
  }
LABEL_8:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return (unsigned int)v9;
}
