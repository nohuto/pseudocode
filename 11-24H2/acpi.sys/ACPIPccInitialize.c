/*
 * XREFs of ACPIPccInitialize
 * Callers:
 *     ACPILoadProcessRSDT
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIPccInitialize(__int64 a1)
{
  unsigned __int8 *v1; // rsi
  unsigned __int64 v2; // r8
  unsigned int v3; // ebx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  char *Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned int v10; // ebp
  unsigned int *v11; // rdi
  __int64 v12; // rax
  signed __int32 v14[8]; // [rsp+0h] [rbp-48h] BYREF

  v1 = (unsigned __int8 *)(a1 + 48);
  v2 = a1 + *(unsigned int *)(a1 + 4);
  v3 = 0;
  v5 = a1 + 48;
  if ( a1 + 50 <= v2 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(v5 + 1);
      if ( (unsigned __int8)v6 < 2u )
      {
        break;
      }
      v5 += v6;
      if ( v5 > v2 )
      {
        break;
      }
      ++v3;
    }
    while ( v5 + 2 <= v2 );
    if ( v3 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 824LL * v3, 'MpcA');
      v9 = (__int64)Pool2;
      if ( Pool2 )
      {
        v10 = 0;
        v11 = (unsigned int *)(Pool2 + 8);
        do
        {
          *(v11 - 1) = v10;
          v12 = *v1;
          if ( (unsigned __int8)v12 < 5u )
          {
            LOBYTE(v8) = *(_BYTE *)(a1 + 36) & 1;
            if ( ((unsigned __int8 (__fastcall *)(unsigned int *, unsigned __int8 *, __int64))AcpiPccSubspaceInit[v12])(
                   v11 - 2,
                   v1,
                   v8) )
            {
              *v11 = *v11 & 0xFFFFFFE1 | 2;
            }
          }
          ++v10;
          v1 += v1[1];
          v11 += 206;
        }
        while ( v10 < v3 );
        _InterlockedOr(v14, 0);
        AcpiPccSubspaces = v9;
        AcpiPccSubspaceCount = v3;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0xBu,
          (LPGUID)&WPP_ea8b413dcef53ae066f7a59abc49a3c8_Traceguids);
      }
    }
  }
  return 0LL;
}
