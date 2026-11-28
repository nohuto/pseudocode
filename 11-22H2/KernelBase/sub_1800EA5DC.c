/*
 * XREFs of sub_1800EA5DC @ 0x1800EA5DC
 * Callers:
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_1800EA5DC(__int64 a1, char *a2, _QWORD *Buffer, ULONG *a4)
{
  unsigned int v7; // edi
  ULONG v9; // eax
  int v10; // ecx
  char v11; // cl
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 BufferSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  BufferSize = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 8;
  v7 = NtQueryWnfStateData(&stru_1802CA080, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    v9 = ChangeStamp;
    if ( !ChangeStamp )
      goto LABEL_12;
    v10 = BufferSize;
    if ( (_DWORD)BufferSize != 8 )
    {
      sub_1801572AC(
        retaddr,
        625LL,
        "onecore\\internal\\sdk\\inc\\wil\\resource.h",
        2147549183LL,
        "Inconsistent state data size in wnf_query");
      v10 = BufferSize;
      *Buffer = 0LL;
      v9 = ChangeStamp;
    }
    if ( v9 && v10 == 8 )
      v11 = 1;
    else
LABEL_12:
      v11 = 0;
    *a2 = v11;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    sub_180013598((int)retaddr, 716, (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h", v7);
    return v7;
  }
}
