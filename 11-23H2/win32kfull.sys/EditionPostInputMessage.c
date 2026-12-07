/*
 * XREFs of EditionPostInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     AdjustPwndPtiPqForDelegation
 *     PostInputMessage
 */

__int64 __fastcall EditionPostInputMessage(
        __int64 a1,
        struct tagWND *a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned int a9,
        struct tagINPUT_MESSAGE_SOURCE *a10,
        _QWORD *a11)
{
  _QWORD *v11; // r14
  __int64 v13; // r8
  void *v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  struct tagINPUT_MESSAGE_SOURCE *v18; // rsi
  __int64 v20; // [rsp+80h] [rbp-9h] BYREF
  struct tagQ *v21; // [rsp+88h] [rbp-1h] BYREF
  int v22; // [rsp+C0h] [rbp+37h] BYREF
  struct tagWND *v23; // [rsp+C8h] [rbp+3Fh] BYREF

  v23 = a2;
  v11 = a11;
  v13 = *(_QWORD *)(a1 + 80);
  v14 = 0LL;
  v16 = *a11;
  if ( *(char *)(*(_QWORD *)(v13 + 40) + 19LL) < 0 )
  {
    return 0LL;
  }
  if ( a3 - 512 <= 0xE )
  {
    if ( !v16 || *(_DWORD *)v16 != 2 )
    {
      goto LABEL_5;
    }
LABEL_10:
    v14 = *(void **)(v16 + 8);
    goto LABEL_5;
  }
  if ( a3 - 581 <= 0x12 )
  {
    v23 = *(struct tagWND **)(a1 + 80);
    if ( v16 )
    {
      goto LABEL_10;
    }
  }
LABEL_5:
  v17 = *(_QWORD *)(v13 + 16);
  v18 = a10;
  v22 = 0;
  LODWORD(a11) = 0;
  v20 = v17;
  v21 = *(struct tagQ **)(v17 + 440);
  if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                       (__int64 *)&v21,
                       (__int64 *)&v23,
                       (struct tagTHREADINFO **)&v20,
                       a3,
                       a10,
                       &v22,
                       (int *)&a11) )
  {
    return PostInputMessage(
             v21,
             v23,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             v18,
             v14,
             (struct tagUIPI_INFO *)v11[1],
             v22,
             (char)a11,
             v20);
  }
  return 0LL;
}
