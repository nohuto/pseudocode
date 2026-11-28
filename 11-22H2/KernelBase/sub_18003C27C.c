/*
 * XREFs of sub_18003C27C @ 0x18003C27C
 * Callers:
 *     WerRegisterMemoryBlock @ 0x180084BE0 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x18012BE30 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     sub_18003C5D8 @ 0x18003C5D8 (sub_18003C5D8.c)
 *     sub_18003C7B8 @ 0x18003C7B8 (sub_18003C7B8.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 */

__int64 __fastcall sub_18003C27C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  int v4; // r14d
  int v6; // ebx
  char *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  char *v16; // rax
  __int16 v17; // cx

  v3 = a3;
  v4 = a2;
  v6 = -2147467259;
  v7 = 0LL;
  if ( !a1 || !(_DWORD)a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args passed\n", 2685LL);
    return 2147942487LL;
  }
  if ( (unsigned int)a2 > 0x10000 && !(_DWORD)a3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args, too  big block\n", 2693LL);
    return 2147942487LL;
  }
  if ( (unsigned int)sub_18003CA90(a1, a2, a3) )
  {
    if ( (int)sub_18003C88C(v9, v8, v10) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2705);
    }
    else
    {
      sub_18003C5D8(a1, v3);
      v14 = (_QWORD *)sub_18003C9D4(v12, v11, v13);
      v15 = v14;
      if ( v14 )
      {
        v16 = sub_18003BC80(v14, 0x20uLL);
        v7 = v16;
        if ( v16 )
        {
          *(_OWORD *)v16 = 0LL;
          *((_OWORD *)v16 + 1) = 0LL;
          v17 = *((_WORD *)v16 + 4) & 0x3FFF | (v3 != 0 ? 0x8000 : 0);
          *((_WORD *)v16 + 4) = v17;
          *((_QWORD *)v16 + 2) = a1;
          *((_DWORD *)v16 + 6) = v4;
          *((_WORD *)v16 + 4) = v17 & 0xC000 | 0x20;
          v6 = sub_18003C7B8(v16);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2738);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpGetHeapHandle returned NULL\n", 2728);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          sub_18007932C(v15, v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2699);
    return 2147947423LL;
  }
}
