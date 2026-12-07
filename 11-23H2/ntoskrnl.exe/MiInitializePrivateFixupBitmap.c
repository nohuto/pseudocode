/*
 * XREFs of MiInitializePrivateFixupBitmap
 * Callers:
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiInitializeFixupVad
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     RtlClearAllBits
 *     RtlDoesRequireFunctionOverrideFixups
 */

__int64 __fastcall MiInitializePrivateFixupBitmap(RTL_BITMAP *a1, _QWORD *a2, char a3)
{
  _QWORD *v3; // rbp
  __int64 v4; // rsi
  unsigned int v7; // r9d
  _BYTE *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r14
  __int64 v11; // r10
  unsigned __int64 i; // r10
  __int64 *v13; // r8
  __int64 v14; // rbx
  unsigned int v15; // r11d
  __int64 v16; // rcx
  const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v18; // rcx

  v3 = a2 + 16;
  v4 = a2[12];
  v7 = *(_DWORD *)(*a2 + 8LL);
  a1->Buffer = &a1[1].SizeOfBitMap;
  a1->SizeOfBitMap = v7;
  RtlClearAllBits(a1);
  v9 = 0LL;
  v10 = 0LL;
  do
  {
    v11 = 8LL * *((unsigned int *)v3 + 11);
    if ( v3[1] < (unsigned __int64)(v11 + v3[1]) )
    {
      for ( i = ((unsigned __int64)(v11 - 1) >> 3) + 1; i; --i )
      {
        v13 = *(__int64 **)(v4 + 32);
        v14 = *v13;
        if ( (a3 & 1) != 0 && (unsigned int)v9 < *((_DWORD *)v13 + 14) )
        {
          v15 = v9;
          while ( !*(_QWORD *)(v14 + 8LL * v15) )
          {
            v16 = v13[11];
            if ( v16 )
            {
              if ( *(_QWORD *)(v16 + 8LL * v15 + 56) )
              {
                break;
              }
            }
            v18 = (const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *)v13[12];
            if ( v18 )
            {
              if ( RtlDoesRequireFunctionOverrideFixups(v18, v15) )
              {
                break;
              }
            }
            if ( (a3 & 2) != 0 && (unsigned int)PdcCreateWatchdogAroundClientCall(v18, v8, v13, v9) )
            {
              break;
            }
            if ( ++v15 != (_DWORD)v9 )
            {
              goto LABEL_18;
            }
          }
          v8 = (char *)a1->Buffer + ((unsigned __int64)(unsigned int)v9 >> 3);
          *v8 |= 1 << (v9 & 7);
        }
        else
        {
LABEL_18:
          if ( (v3[4] & 0xA) != 0xA )
          {
            goto LABEL_12;
          }
        }
        ++v10;
LABEL_12:
        v9 = (unsigned int)(v9 + 1);
      }
    }
    v3 = (_QWORD *)v3[2];
  }
  while ( v3 );
  return v10;
}
