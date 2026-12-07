/*
 * XREFs of RtlSetThreadPreferredUILanguages2
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetThreadPreferredUILanguages
 *     RtlpDupTebLanguageList
 *     RtlpFreeTebLanguageList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 *     RtlSetThreadPreferredUILanguages
 */

__int64 __fastcall RtlSetThreadPreferredUILanguages2(int a1, WCHAR *a2, int *a3, _QWORD *a4)
{
  PVOID Heap; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  void **v12; // rax
  int v13; // ebx
  ULONG NumberOfLanguages[10]; // [rsp+20h] [rbp-28h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 )
  {
    return RtlSetThreadPreferredUILanguages(a1, a2, a3);
  }
  *a4 = 0LL;
  ReturnLength = 0;
  RtlGetThreadPreferredUILanguages(a1 | 0x30, NumberOfLanguages, 0LL, &ReturnLength);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  if ( Heap )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
    {
      v10 = RtlpMuiRegDupLanguageList((__int64)NtCurrentTeb()->PreferredLanguages);
      *(_QWORD *)Heap = v10;
      if ( !v10 )
      {
        goto LABEL_16;
      }
      *((_DWORD *)v10 + 10) &= ~0x40u;
    }
    if ( NtCurrentTeb()->MergedPrefLanguages )
    {
      v11 = RtlpMuiRegDupLanguageList((__int64)NtCurrentTeb()->MergedPrefLanguages);
      *((_QWORD *)Heap + 1) = v11;
      if ( !v11 )
      {
        goto LABEL_16;
      }
      *((_DWORD *)v11 + 10) &= ~0x40u;
    }
    if ( !NtCurrentTeb()->UserPrefLanguages )
    {
      goto LABEL_13;
    }
    v12 = RtlpDupTebLanguageList((__int64 *)NtCurrentTeb()->UserPrefLanguages);
    *((_QWORD *)Heap + 2) = v12;
    if ( v12 )
    {
      *((_DWORD *)*v12 + 10) &= ~0x40u;
LABEL_13:
      *((_DWORD *)Heap + 6) = NtCurrentTeb()->ClientId.UniqueThread;
      v13 = RtlSetThreadPreferredUILanguages(a1, a2, a3);
      if ( v13 >= 0 )
      {
        *a4 = Heap;
        return (unsigned int)v13;
      }
LABEL_18:
      RtlpMuiRegFreeLanguageList(*(PVOID *)Heap);
      RtlpMuiRegFreeLanguageList(*((PVOID *)Heap + 1));
      RtlpFreeTebLanguageList(*((void ***)Heap + 2));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v13;
    }
LABEL_16:
    v13 = -1073741801;
    goto LABEL_18;
  }
  return 3221225495LL;
}
