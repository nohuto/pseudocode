/*
 * XREFs of GetMunResourceModuleForEnumIfExist @ 0x180094648
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180094FA4 (EnumResourceTypesInternal.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180093AD0 (BasepMapModuleHandle.c)
 */

int __fastcall GetMunResourceModuleForEnumIfExist(PVOID *a1, char a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  PVOID v9; // rax
  char v10; // dl
  PVOID v11; // rbx
  int v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)Buffer = 0LL;
  v14 = 0LL;
  v13 = 0;
  LODWORD(v9) = LdrLoadAlternateResourceModule(*a1, Buffer);
  if ( (int)v9 >= 0 )
  {
    v9 = BasepMapModuleHandle(*(__int64 *)Buffer, 1);
    v11 = v9;
    if ( (a2 & 0x10) == 0 )
    {
      if ( (a2 & 8) != 0 )
      {
        LODWORD(v9) = LdrResGetRCConfig(v9, 0LL, &v14, 0LL, v10);
        if ( (_DWORD)v9 == -1073020925 )
          LODWORD(v9) = -1073741701;
      }
      else
      {
        LODWORD(v9) = LdrResGetRCConfig(v9, 0LL, &v14, 0x2000LL, v10);
      }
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
  return (int)v9;
}
