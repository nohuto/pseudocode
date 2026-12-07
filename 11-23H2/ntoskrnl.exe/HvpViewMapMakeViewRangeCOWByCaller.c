/*
 * XREFs of HvpViewMapMakeViewRangeCOWByCaller
 * Callers:
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapMigrateCOWData
 * Callees:
 *     CmSiProtectViewOfSection
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiUnlockViewOfSection
 *     HvpViewMapTouchPages
 */

__int64 __fastcall HvpViewMapMakeViewRangeCOWByCaller(ULONG_PTR a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  ULONG_PTR v8; // rcx
  int v9; // ebp
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  void *v14; // r8
  void **v16; // rbx
  ULONG_PTR v17; // rcx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v18) = 0;
  v4 = a3;
  v9 = CmSiProtectViewOfSection(a1, *(void ***)(a1 + 24), (void *)(a2[7] + a3 - a2[3]), a4 - a3, 8u, (ULONG *)&v18);
  if ( v9 >= 0 )
  {
    v10 = v4;
    if ( v4 >= a4 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v11 = a2[3];
        if ( (*((_BYTE *)a2 + ((unsigned __int64)(v10 - v11) >> 12) + 72) & 2) == 0 )
        {
          v9 = HvpViewMapTouchPages((_BYTE *)(v10 + a2[7] - v11), 4096LL, 1);
          if ( v9 < 0 )
          {
            break;
          }
        }
        v10 += 4096LL;
        if ( v10 >= a4 )
        {
          while ( v4 < a4 )
          {
            v12 = a2[3];
            v13 = (unsigned __int64)(v4 - v12) >> 12;
            v14 = (void *)(v4 + a2[7] - v12);
            LOBYTE(v12) = *((_BYTE *)a2 + v13 + 72) | 0xA;
            *((_BYTE *)a2 + v13 + 72) = v12;
            if ( (v12 & 0x10) != 0 )
            {
              v16 = *(void ***)(a1 + 24);
              CmSiUnlockViewOfSection(v8, v16, v14, 0x1000uLL);
              CmSiReleaseProcessLockedPagesCharge((__int64)v16, 4096LL);
              *((_BYTE *)a2 + v13 + 72) &= ~0x10u;
              --a2[8];
              *((_BYTE *)a2 + v13 + 72) |= 4u;
            }
            v4 += 4096LL;
          }
          return 0;
        }
      }
      do
      {
        v17 = a2[3];
        if ( (*((_BYTE *)a2 + ((v4 - v17) >> 12) + 72) & 6) == 0 )
        {
          CmSiProtectViewOfSection(
            v17,
            *(void ***)(a1 + 24),
            (void *)(v4 + a2[7] - v17),
            0x1000uLL,
            0x80000002,
            (ULONG *)&v18);
        }
        v4 += 4096LL;
      }
      while ( v4 < a4 );
    }
  }
  return (unsigned int)v9;
}
