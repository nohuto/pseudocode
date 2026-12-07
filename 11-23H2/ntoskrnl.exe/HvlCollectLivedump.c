/*
 * XREFs of HvlCollectLivedump
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memmove
 *     VslCollectLiveDumpInSk
 */

__int64 __fastcall HvlCollectLivedump(LONGLONG a1, __int64 a2, LONGLONG *a3, __int64 a4)
{
  __int64 result; // rax
  PHYSICAL_ADDRESS *v9; // rbx
  PHYSICAL_ADDRESS *v10; // rax
  __int64 v11; // rdx
  LONGLONG *v12; // r15
  __int16 v13; // ax
  int v14; // esi
  void *v15; // rcx
  unsigned int v16; // ebx
  __int128 v17; // [rsp+20h] [rbp-89h] BYREF
  __int64 v18; // [rsp+30h] [rbp-79h]
  __int64 v19; // [rsp+38h] [rbp-71h]
  __int128 v20; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-59h]
  __int64 v22; // [rsp+58h] [rbp-51h]
  char v23[32]; // [rsp+60h] [rbp-49h] BYREF
  char v24[64]; // [rsp+80h] [rbp-29h] BYREF

  v21 = 0LL;
  LODWORD(v22) = 0;
  v18 = 0LL;
  LODWORD(v19) = 0;
  v20 = 0LL;
  v17 = 0LL;
  if ( (HvlpRootFlags & 2) == 0 || !qword_140C5F448 )
  {
    return 3221225659LL;
  }
  if ( VslVsmEnabled )
  {
    result = VslCollectLiveDumpInSk(a1);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a4 + 16) = HvlSkCrashdumpGuid;
      *a3 = 0LL;
    }
  }
  else
  {
    v9 = HvlpAcquireHypercallPage((__int64)&v20, 1, (__int64)v24, 32LL, v17, v18, v19);
    v10 = HvlpAcquireHypercallPage((__int64)&v17, 2, (__int64)v23, 16LL);
    v11 = v22;
    v12 = (LONGLONG *)v10;
    v9->QuadPart = a1;
    *(_OWORD *)&v9[1].LowPart = *(_OWORD *)a2;
    v9[3] = *(PHYSICAL_ADDRESS *)(a2 + 16);
    v13 = HvcallInitiateHypercall(142LL, v11);
    if ( !v13 || v13 == 51 )
    {
      *a3 = *v12;
      v14 = 0;
    }
    else
    {
      v14 = -1073741823;
    }
    HvlpReleaseHypercallPage((__int64)&v17);
    HvlpReleaseHypercallPage((__int64)&v20);
    if ( v14 >= 0 )
    {
      v15 = *(void **)(a4 + 32);
      v16 = dword_140C5F458 << 12;
      if ( v15 == *(void **)a4 && *(_DWORD *)(a4 + 8) >= v16 )
      {
        memmove(v15, qword_140C5F448, v16);
      }
      else
      {
        *(_QWORD *)(a4 + 32) = qword_140C5F448;
      }
      *(_DWORD *)(a4 + 40) = v16;
      *(_OWORD *)(a4 + 16) = HvlCrashdumpGuid;
    }
    return (unsigned int)v14;
  }
  return result;
}
