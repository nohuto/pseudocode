/*
 * XREFs of sub_18018436C @ 0x18018436C
 * Callers:
 *     sub_180184140 @ 0x180184140 (sub_180184140.c)
 * Callees:
 *     sub_180004CB8 @ 0x180004CB8 (sub_180004CB8.c)
 *     sub_18005DFE8 @ 0x18005DFE8 (sub_18005DFE8.c)
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 */

__int64 __fastcall sub_18018436C(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, int a4, __int64 a5)
{
  WCHAR *Heap; // r14
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // esi
  __int16 v15; // ax
  WCHAR *v16; // r8
  __int16 v17; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  USHORT v19; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  USHORT *v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+68h] [rbp-18h]
  __int128 v24; // [rsp+70h] [rbp-10h]
  USHORT v25; // [rsp+B0h] [rbp+30h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3->MaximumLength);
  if ( !Heap )
    return 3221225626LL;
  SourceString.MaximumLength = a3->MaximumLength;
  SourceString.Buffer = Heap;
  if ( a4 )
    v11 = sub_18005DFE8(a1, &SourceString, &v25);
  else
    v11 = sub_180004CB8(a1, &SourceString, &v25);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_QWORD *)&v21 + 1) = 0LL;
    v13 = v25;
    Buffer = SourceString.Buffer;
    v22 = &v19;
    v19 = v25;
    LODWORD(v21) = 48;
    v23 = 64;
    v24 = 0LL;
    v14 = sub_18005E970(a2, 0x2000000u, &v21, 0, (HANDLE)(a5 & -(__int64)(a5 != 0)));
    if ( v14 >= 0 )
    {
      v15 = SourceString.MaximumLength - v13;
      SourceString.MaximumLength -= v13;
      v16 = &SourceString.Buffer[(unsigned __int64)v13 >> 1];
      v17 = SourceString.Length - v13;
      SourceString.Buffer = v16;
      SourceString.Length -= v13;
      if ( *v16 == 92 )
      {
        SourceString.Length = v17 - 2;
        SourceString.MaximumLength = v15 - 2;
        SourceString.Buffer = v16 + 1;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    v12 = v14;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v12;
}
