/*
 * XREFs of sub_1800BBF48 @ 0x1800BBF48
 * Callers:
 *     sub_1800E5DC4 @ 0x1800E5DC4 (sub_1800E5DC4.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800BB6A8 @ 0x1800BB6A8 (sub_1800BB6A8.c)
 *     sub_1800D8950 @ 0x1800D8950 (sub_1800D8950.c)
 *     sub_1800DF118 @ 0x1800DF118 (sub_1800DF118.c)
 *     sub_1800E05AC @ 0x1800E05AC (sub_1800E05AC.c)
 */

__int64 sub_1800BBF48()
{
  _BYTE *v0; // rbx
  unsigned int v1; // edx
  _BYTE *v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  _BYTE *v8; // rax
  __int64 result; // rax
  _BYTE *v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-8h]
  SIZE_T Size; // [rsp+3Ch] [rbp-4h]
  _QWORD *v13; // [rsp+60h] [rbp+20h] BYREF

  dword_180383790 = 0;
  dword_180383794 = 0;
  qword_180383798 = 0LL;
  qword_1803837B0 = 0LL;
  v10 = 0LL;
  v11 = 0;
  LODWORD(Size) = 0;
  xmmword_1803837A0 = 0LL;
  v13 = &v10;
  sub_1800BB6A8((__int64)&v13);
  sub_1800D8950(&v13);
  v0 = &unk_180384500;
  v1 = Size;
  v2 = &unk_180384500;
  if ( v11 )
    v2 = v10;
  *v2 = Size;
  if ( v11 <= 1 )
    v3 = (unsigned __int64)&unk_180384500;
  else
    v3 = (unsigned __int64)(v10 + 1);
  *(_BYTE *)v3 = BYTE1(v1);
  if ( v1 < 0x8000 )
  {
    v5 = Size;
    ProcessHeap = GetProcessHeap();
    Heap = RtlAllocateHeap(ProcessHeap, 0, v5);
    if ( Heap )
    {
      LODWORD(Size) = 0;
      qword_1803837B0 = Heap;
      v10 = Heap;
      v11 = v5;
      sub_1800BB6A8((__int64)&v13);
      sub_1800D8950(&v13);
      v8 = &unk_180384500;
      v3 = (unsigned int)Size;
      if ( v11 )
        v8 = v10;
      *v8 = Size;
      if ( v11 > 1 )
        v0 = v10 + 1;
      *v0 = BYTE1(v3);
      if ( (unsigned int)v3 >= 0x8000 || v5 < (unsigned int)Size )
      {
        v4 = 2147483660LL;
      }
      else
      {
        result = sub_1800E05AC((char *)&xmmword_1803837A0 + 8, &dword_1803837C8, qword_1803837B0);
        if ( (int)result >= 0 )
          return result;
        v4 = (unsigned int)result;
      }
    }
    else
    {
      v4 = 2147942414LL;
    }
  }
  else
  {
    v4 = 2147942487LL;
  }
  return sub_1800DF118(v3, v4);
}
