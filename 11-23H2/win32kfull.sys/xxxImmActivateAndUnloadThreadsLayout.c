/*
 * XREFs of ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     EditionImmActivateAndUnloadThreadsLayout
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 *     __security_check_cookie
 *     LockW32Thread
 *     memset_0
 *     PopAndFreeW32ThreadLock
 */

void __fastcall xxxImmActivateAndUnloadThreadsLayout(
        struct tagTHREADINFO **a1,
        int a2,
        struct tagTLBLOCK *a3,
        struct tagKL *a4,
        unsigned int a5)
{
  struct tagTHREADINFO **v7; // r12
  int v8; // edi
  int v9; // r13d
  int v10; // r14d
  __int64 *v11; // r12
  __int64 v12; // rcx
  char v13; // bl
  PRKPROCESS *v14; // rcx
  __int64 v15; // rax
  int v16; // edi
  int v17; // ebx
  struct tagTLBLOCK **v18; // r15
  __int64 v19; // rax
  __int64 v20; // r12
  _DWORD *v21; // r14
  struct tagTHREADINFO *v22; // rcx
  struct tagTLBLOCK **v23; // rbx
  int v24; // edi
  struct tagTLBLOCK **v25; // r14
  struct tagTHREADINFO *v29; // [rsp+60h] [rbp-318h]
  _QWORD v30[4]; // [rsp+80h] [rbp-2F8h] BYREF
  struct tagTLBLOCK *v31; // [rsp+A0h] [rbp-2D8h] BYREF
  _QWORD v32[81]; // [rsp+A8h] [rbp-2D0h] BYREF

  v7 = a1;
  memset_0(v32, 0, 0x280uLL);
  v29 = PtiCurrentShared();
  v31 = a3;
  v8 = 0;
  v9 = 0;
  while ( v8 < a2 )
  {
    v10 = 0;
    v11 = (__int64 *)&v7[v8];
    v12 = *v11;
    if ( (*(_DWORD *)(*v11 + 496) & 1) != 0 )
    {
      v10 = -65536;
    }
    else if ( *(struct tagKL **)(v12 + 448) != a4 )
    {
      if ( *(_QWORD *)(v12 + 792) )
      {
        v10 = 1;
      }
      else
      {
        v13 = 0;
        v30[0] = v12 + 448;
        v30[1] = a4;
        HMAssignmentLock((__int64)v30, 0LL);
        if ( *(_QWORD *)(*v11 + 488) != *((_QWORD *)v29 + 61) )
        {
          v14 = *(PRKPROCESS **)(*v11 + 432);
          if ( v14 != *((PRKPROCESS **)v29 + 54) )
          {
            KeAttachProcess(*v14);
            v13 = 1;
          }
        }
        *(_WORD *)(*(_QWORD *)(*v11 + 488) + 152LL) = *((_WORD *)a4 + 36);
        *(_QWORD *)(*(_QWORD *)(*v11 + 488) + 144LL) = *((_QWORD *)a4 + 5);
        if ( v13 )
        {
          KeDetachProcess();
        }
      }
    }
    if ( *(_QWORD *)(*v11 + 792) )
    {
      v15 = *(_QWORD *)(*v11 + 448);
      if ( v15 )
      {
        if ( (a5 != 1 || (*(_WORD *)(v15 + 42) & 0xF000) == 0xE000 || (*gpsi & 4) != 0) && v10 != -65536 )
        {
          v10 |= 2u;
        }
      }
    }
    if ( ((v10 + 0x10000) & 0xFFFEFFFF) != 0 )
    {
      LockW32Thread(*v11, &v32[5 * v9 + 1]);
      v32[5 * v9] = *v11;
      LODWORD(v32[5 * v9++ + 4]) = v10;
      if ( v9 == 16 )
      {
        v16 = v8 + 1;
        if ( v16 < a2 )
        {
          xxxImmActivateAndUnloadThreadsLayout(&a1[v16], a2 - v16, (struct tagTLBLOCK *)&v31, a4, a5);
          return;
        }
        break;
      }
    }
    ++v8;
    v7 = a1;
  }
  v17 = v9 - 1;
  v18 = &v31;
  v19 = v9 - 1;
  v20 = v19;
  while ( v18 )
  {
    v21 = &v18[5 * v19 + 5];
    while ( v17 >= 0 )
    {
      if ( (*v21 & 1) != 0 )
      {
        v22 = (struct tagTHREADINFO *)*((_QWORD *)v21 - 4);
        if ( (*((_DWORD *)v22 + 124) & 1) == 0 )
        {
          xxxImmActivateLayout(v22, a4);
        }
      }
      if ( (*v21 & 3) == 1 )
      {
        PopAndFreeW32ThreadLock((__int64)(&v18[4 * v17 + 2] + v17));
      }
      --v17;
      v21 -= 10;
    }
    v17 = 15;
    v19 = 15LL;
    v18 = (struct tagTLBLOCK **)*v18;
  }
  v23 = &v31;
  v24 = v9 - 1;
  while ( v23 )
  {
    v25 = &v23[4 * v20 + 1] + v20;
    while ( v24 >= 0 )
    {
      if ( ((_DWORD)v25[4] & 2) != 0 )
      {
        if ( (*((_DWORD *)*v25 + 124) & 1) == 0 )
        {
          xxxImmUnloadLayout(*v25, a5);
        }
        PopAndFreeW32ThreadLock((__int64)(&v23[4 * v24 + 2] + v24));
      }
      --v24;
      v25 -= 5;
    }
    v24 = 15;
    v20 = 15LL;
    v23 = (struct tagTLBLOCK **)*v23;
  }
}
