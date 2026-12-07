/*
 * XREFs of CiTaskAllocate
 * Callers:
 *     CiConfigInitializeFromRegistry
 * Callees:
 *     CiTaskLocate
 *     WPP_SF_d
 */

__int64 __fastcall CiTaskAllocate(wchar_t *P, _OWORD *a2, _QWORD *a3)
{
  char *Pool2; // rax
  char *v7; // rdx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0LL;
  if ( (int)CiTaskLocate(P, &v14) >= 0 )
  {
    v13 = -1073741771;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'trvA');
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = a2[1];
      *(_OWORD *)Pool2 = *a2;
      v9 = a2[2];
      *((_OWORD *)Pool2 + 1) = v8;
      *((_OWORD *)Pool2 + 2) = v9;
      *((_QWORD *)Pool2 + 3) = P;
      v10 = Pool2 + 8;
      v11 = qword_1C00071E8;
      if ( (_QWORD *)*qword_1C00071E8 != &CiTaskListHead )
      {
        __fastfail(3u);
      }
      *v10 = &CiTaskListHead;
      v10[1] = v11;
      *v11 = v10;
      qword_1C00071E8 = v10;
      result = 0LL;
      *a3 = v7;
      return result;
    }
    v13 = -1073741801;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids, v13);
  }
  ExFreePoolWithTag(P, 0);
  return v13;
}
