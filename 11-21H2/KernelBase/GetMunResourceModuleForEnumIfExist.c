/*
 * XREFs of GetMunResourceModuleForEnumIfExist @ 0x18008E104
 * Callers:
 *     EnumResourceNamesInternal @ 0x18008D04C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180142514 (EnumResourceTypesInternal.c)
 * Callees:
 *     GetRcConfig @ 0x18008E1EC (GetRcConfig.c)
 *     BasepMapModuleHandle @ 0x18008EB04 (BasepMapModuleHandle.c)
 */

int __fastcall GetMunResourceModuleForEnumIfExist(PVOID *a1, unsigned int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rsi
  int v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  WCHAR v15[12]; // [rsp+30h] [rbp-18h] BYREF

  v13 = 0;
  LODWORD(v9) = LdrLoadAlternateResourceModule(*a1, v15);
  if ( (int)v9 >= 0 )
  {
    LOBYTE(v10) = 1;
    v9 = BasepMapModuleHandle(*(_QWORD *)v15, v10);
    v11 = (void *)v9;
    if ( (a2 & 0x10) == 0 )
    {
      LODWORD(v9) = GetRcConfig(v9, (a2 >> 3) & 1, &v14);
      if ( (int)v9 >= 0 )
      {
        if ( a3 )
        {
          LODWORD(v9) = LdrRscIsTypeExist(v14, a3, 0LL, &v13);
          if ( (int)v9 >= 0 )
          {
            LODWORD(v9) = v14;
            *a4 = v14;
            if ( a5 )
            {
              LODWORD(v9) = v13;
              *a5 = v13;
            }
          }
        }
        else
        {
          LODWORD(v9) = v14;
          *a4 = v14;
        }
      }
    }
    *a1 = v11;
  }
  return v9;
}
