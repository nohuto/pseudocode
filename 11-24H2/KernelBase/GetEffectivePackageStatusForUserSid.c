/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x1800F2230
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z @ 0x1800F22BC (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAI@Z.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(ARI::Internal *this, ARI::Internal *a2, unsigned int *a3)
{
  unsigned int Status; // ecx
  unsigned int *v7; // r9
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    v10 = 0;
    if ( a2 && *(_WORD *)a2 )
    {
      Status = ARI::Internal::GetStatus(a2, (unsigned __int16 *)&v10, a3);
      if ( Status )
        return Status;
      v9 = 0;
      if ( *(_WORD *)a2 )
      {
        Status = ARI::Internal::GetStatusForUser(this, a2, (const unsigned __int16 *)&v9, v7);
        if ( !Status )
          *a3 = v10 | v9;
        return Status;
      }
    }
    return 87;
  }
  return 87LL;
}
