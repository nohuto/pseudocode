/*
 * XREFs of BaseValidateDns @ 0x180193EBC
 * Callers:
 *     SetComputerNameEx2W @ 0x180192000 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseValidateFQDnsName @ 0x1801940A8 (BaseValidateFQDnsName.c)
 *     BasepGetLatestName @ 0x180194294 (BasepGetLatestName.c)
 */

__int64 __fastcall BaseValidateDns(wchar_t *Source, int a2)
{
  wchar_t *v3; // rsi
  const wchar_t *v4; // r14
  void *v5; // r15
  wchar_t *v6; // rbp
  int v7; // ebx
  __int64 LatestName; // rax
  unsigned int v9; // edi
  int v10; // r12d
  int v11; // ebx
  rsize_t v12; // rbx
  wchar_t *Heap; // rax
  ULONG v14; // ecx

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      RtlSetLastWin32Error(0x54Fu);
      v7 = 0;
      goto LABEL_7;
    }
    v3 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsHostname);
    v4 = (const wchar_t *)LatestName;
  }
  else
  {
    v4 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsDomain);
    v3 = (wchar_t *)LatestName;
  }
  v5 = (void *)LatestName;
LABEL_7:
  if ( !Source )
    goto LABEL_20;
  v9 = v7;
  if ( v7 && v3 )
  {
    if ( *v3 != 46 || (v10 = 0, v3[1]) )
    {
      v10 = 1;
      v9 = v7;
    }
    if ( v4 )
    {
      v11 = wcslen(v4) + 1;
      v12 = v10 + (unsigned int)wcslen(v3) + v11;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v12);
      v6 = Heap;
      if ( !Heap )
      {
        v14 = 8;
LABEL_21:
        RtlSetLastWin32Error(v14);
        v9 = 0;
        goto LABEL_22;
      }
      wcscpy_s(Heap, v12, v4);
      if ( *v3 != 46 || v3[1] )
        wcscat_s(v6, v12, L".");
      wcscat_s(v6, v12, v3);
      if ( !(unsigned int)BaseValidateFQDnsName(v6) )
      {
LABEL_20:
        v14 = 87;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v9;
}
