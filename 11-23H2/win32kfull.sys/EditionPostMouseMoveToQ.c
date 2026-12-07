/*
 * XREFs of EditionPostMouseMoveToQ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputDelegate@@YAPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     CalcWakeMask
 *     PostInputMessage
 */

__int64 __fastcall EditionPostMouseMoveToQ(
        struct tagQ *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        struct tagINPUT_MESSAGE_SOURCE *a6)
{
  __int64 v10; // rbp
  int v11; // edi
  struct tagWND *v12; // r14
  int v13; // edx
  struct tagTHREADINFO *InputDelegate; // rax
  __int64 v15; // rdx
  int v16; // r11d
  struct tagTHREADINFO *v17; // rbx

  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = CalcWakeMask(0x200u, 0x200u, 0);
  if ( *((_QWORD *)a1 + 18) )
  {
    v12 = (struct tagWND *)*((_QWORD *)a1 + 18);
  }
  InputDelegate = GetInputDelegate(v12, v13);
  v17 = InputDelegate;
  if ( InputDelegate )
  {
    vAdjustDelegatePriority(InputDelegate, v15);
    v11 = 1;
    a1 = (struct tagQ *)*((_QWORD *)v17 + 55);
    v10 = (__int64)v17;
    v16 = (*((_DWORD *)v17 + 321) >> 6) & 1;
  }
  return PostInputMessage(a1, v12, 0x200u, 0LL, a2, a3, a4, a5, 0, a6, 0LL, 0LL, v11, v16, v10);
}
