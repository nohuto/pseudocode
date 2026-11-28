/*
 * XREFs of sub_180182B7C @ 0x180182B7C
 * Callers:
 *     SetComputerNameEx2W @ 0x18017F4C0 (SetComputerNameEx2W.c)
 * Callees:
 *     sub_180182D68 @ 0x180182D68 (sub_180182D68.c)
 *     sub_180182FF4 @ 0x180182FF4 (sub_180182FF4.c)
 */

__int64 __fastcall sub_180182B7C(wchar_t *Source, int a2)
{
  wchar_t *v3; // rdi
  const wchar_t *v4; // r14
  void *v5; // r15
  wchar_t *v6; // rbp
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // esi
  wchar_t *Heap; // rax
  ULONG v15; // ecx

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
    v8 = sub_180182FF4(ComputerNameDnsHostname);
    v4 = (const wchar_t *)v8;
  }
  else
  {
    v4 = Source;
    v8 = sub_180182FF4(ComputerNameDnsDomain);
    v3 = (wchar_t *)v8;
  }
  v5 = (void *)v8;
LABEL_7:
  if ( !Source )
    goto LABEL_23;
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
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( v4[v12] );
      do
        ++v11;
      while ( v3[v11] );
      v13 = v11 + 1 + v10 + v12;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 2LL * v13);
      v6 = Heap;
      if ( !Heap )
      {
        v15 = 8;
LABEL_24:
        RtlSetLastWin32Error(v15);
        v9 = 0;
        goto LABEL_25;
      }
      wcscpy_s(Heap, v13, v4);
      if ( *v3 != 46 || v3[1] )
        wcscat_s(v6, v13, asc_1802CDC54);
      wcscat_s(v6, v13, v3);
      if ( !(unsigned int)sub_180182D68(v6) )
      {
LABEL_23:
        v15 = 87;
        goto LABEL_24;
      }
    }
  }
LABEL_25:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v9;
}
