/*
 * XREFs of EfspCreateStreamTransitionMetadata @ 0x1C02AA900
 * Callers:
 *     EfsResetStreamTransition @ 0x1C006CFE0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02A5950 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C02A86CC (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

__int64 __fastcall EfspCreateStreamTransitionMetadata(
        _UNICODE_STRING *a1,
        int a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int *a5)
{
  _UNICODE_STRING *v5; // rsi
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v11; // ebp
  unsigned int v12; // r14d
  __int64 Pool2; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  _UNICODE_STRING v17[3]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a1;
  v9 = 0;
  LOWORD(v10) = 0;
  v17[0] = 0LL;
  if ( !a1 )
  {
    RtlInitUnicodeString(v17, &word_1C00761D0);
    v5 = v17;
  }
  if ( v5->Length > 8u )
  {
    v10 = ((unsigned __int16)(v5->Length - 8) + 7) & 0xFFFFFFF8;
    if ( v10 > 0xFFFF )
      return (unsigned int)-1073741675;
    v9 = 0;
  }
  v11 = (unsigned __int16)v10;
  v12 = (unsigned __int16)v10 + 72;
  Pool2 = ExAllocatePool2(256LL, v12, 1836279365LL);
  v14 = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    *(_OWORD *)(Pool2 + 16) = 0LL;
    *(_OWORD *)(Pool2 + 32) = 0LL;
    *(_DWORD *)(Pool2 + 8) = 1;
    *(_QWORD *)Pool2 = 0x4E41525453534645LL;
    *(_WORD *)(Pool2 + 28) = v5->Length;
    memmove((void *)(Pool2 + 40), v5->Buffer, v5->Length);
    *(_DWORD *)(v14 + 24) = v11 + 48;
    v15 = v14 + (unsigned int)(v11 + 48);
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_DWORD *)(v15 + 12) = a2;
    *(_QWORD *)v15 = 0x5446525453534645LL;
    *(_DWORD *)(v15 + 8) = 1;
    *a3 = v14;
    *a5 = v12;
    *a4 = v15;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
