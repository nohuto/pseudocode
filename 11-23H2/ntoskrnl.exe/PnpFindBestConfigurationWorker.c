/*
 * XREFs of PnpFindBestConfigurationWorker
 * Callers:
 *     PnpFindBestConfiguration
 * Callees:
 *     IopAddRemoveReqDescs
 *     IopRetestConfiguration
 *     IopSaveRestoreConfiguration
 *     IopSelectNextConfiguration
 *     IopTestConfiguration
 *     PnpSelectFirstConfiguration
 */

__int64 __fastcall PnpFindBestConfigurationWorker(__int64 a1, unsigned int a2, __int64 **a3, int a4)
{
  __int64 v4; // rdi
  unsigned int v7; // r15d
  int v8; // r12d
  int v9; // esi
  __int128 v10; // xmm0
  unsigned int v12; // edx
  __int64 *v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  _QWORD **v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r15
  _OWORD v19[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  *((_QWORD *)&v19[0] + 1) = v19;
  a3[1] = (__int64 *)a3;
  *(_QWORD *)&v19[0] = v19;
  *a3 = (__int64 *)a3;
  PnpSelectFirstConfiguration(a1, a2, a3, a4);
  v7 = -1;
  v8 = PnpFindBestConfigurationTimeout;
  while ( 1 )
  {
    v9 = IopTestConfiguration(a1, v4, a3);
    if ( v9 >= 0 )
    {
      v10 = *(_OWORD *)a3;
      v19[0] = *(_OWORD *)a3;
      if ( (_DWORD)v4 == 1 )
      {
        goto LABEL_4;
      }
      v12 = 0;
      if ( (_DWORD)v4 )
      {
        v13 = (__int64 *)(a1 + 32);
        v14 = v4;
        do
        {
          v15 = *v13;
          v13 += 8;
          v12 += ***(_DWORD ***)(v15 + 16);
          --v14;
        }
        while ( v14 );
      }
      if ( v12 < v7 )
      {
        v7 = v12;
        IopSaveRestoreConfiguration(a1, v4, a3, 1);
      }
    }
    if ( !v8 )
    {
      break;
    }
    if ( !IopSelectNextConfiguration(a1, v4, a3) )
    {
      goto LABEL_15;
    }
  }
  if ( (_DWORD)v4 )
  {
    v17 = a1 + 32;
    v18 = v4;
    do
    {
      IopAddRemoveReqDescs(
        **(_QWORD **)(*(_QWORD *)v17 + 16LL) + 24LL,
        *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v17 + 16LL) + 20LL),
        0LL,
        0);
      v17 += 64LL;
      --v18;
    }
    while ( v18 );
  }
LABEL_15:
  v10 = v19[0];
LABEL_4:
  if ( (_OWORD *)v10 == v19 )
  {
    if ( v9 != -1073739512 )
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    v9 = 0;
    if ( (_DWORD)v4 != 1 )
    {
      *(_OWORD *)a3 = v10;
      IopSaveRestoreConfiguration(a1, v4, a3, 0);
      return (unsigned int)IopRetestConfiguration(a1, v4, v16);
    }
  }
  return (unsigned int)v9;
}
