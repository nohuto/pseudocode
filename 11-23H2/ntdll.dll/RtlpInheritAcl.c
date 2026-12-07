/*
 * XREFs of RtlpInheritAcl
 * Callers:
 *     RtlpConvertAclToAutoInherit
 *     RtlpNewSecurityObject
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpInheritAcl2
 */

__int64 __fastcall RtlpInheritAcl(
        _BYTE *a1,
        unsigned __int8 *a2,
        int a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        PVOID *a15,
        _BYTE *a16,
        _DWORD *a17)
{
  void *ProcessHeap; // rsi
  PVOID *v22; // rbx
  ULONG v23; // ecx
  int v24; // r14d
  ACL *Heap; // rax
  unsigned int v26; // edi
  int v28; // [rsp+20h] [rbp-98h]
  ULONG v29; // [rsp+D0h] [rbp+18h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( a3 || a1 )
  {
    v22 = a15;
    v23 = 200;
    v29 = 200;
    v24 = 0;
    while ( 1 )
    {
      Heap = (ACL *)RtlAllocateHeap(ProcessHeap, NtdllBaseTag + 1310720, v23);
      *v22 = Heap;
      if ( !Heap )
      {
        break;
      }
      LOBYTE(v28) = a5;
      v26 = RtlpInheritAcl2(a1, a2, a3, a4, v28, a6, a7, a8, a9, a10, a11, a12, a13, a14, &v29, Heap, a16, a17);
      if ( (v26 & 0x80000000) == 0 )
      {
        if ( !v29 )
        {
          RtlFreeHeap(ProcessHeap, 0, *v22);
          *v22 = 0LL;
        }
        return v26;
      }
      RtlFreeHeap(ProcessHeap, 0, *v22);
      *v22 = 0LL;
      if ( v26 != -1073741789 )
      {
        return v26;
      }
      if ( (unsigned int)++v24 >= 2 )
      {
        return v26;
      }
      v23 = v29;
    }
    return 3221225495LL;
  }
  else
  {
    *a16 = 0;
    *a17 = a5 != 0 ? 0x400 : 0;
    *a15 = 0LL;
    return 2147483659LL;
  }
}
