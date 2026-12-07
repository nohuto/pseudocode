/*
 * XREFs of KiIntRedirectConnnect
 * Callers:
 *     KiIntSteerChooseInitialTargetProcessors
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KiIntRedirectConnnect(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  _WORD *Pool2; // rax
  unsigned int v7; // r9d
  _WORD *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx

  v3 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'RIeK');
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[4] = *(_WORD *)(a3 + 32);
    *(_QWORD *)Pool2 = *(_QWORD *)(a3 + 24);
    *((_BYTE *)Pool2 + 16) = 0;
    if ( (_DWORD)v3 )
    {
      v9 = v3;
      do
      {
        v10 = *a1++;
        *(_QWORD *)(v10 + 272) = v8;
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
