/*
 * XREFs of sub_180017FA8 @ 0x180017FA8
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180157DC0 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     GetSystemMetadataPathForPackage_0 @ 0x180019F40 (GetSystemMetadataPathForPackage_0.c)
 *     sub_18001AA6C @ 0x18001AA6C (sub_18001AA6C.c)
 *     sub_18001AAA0 @ 0x18001AAA0 (sub_18001AAA0.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall sub_180017FA8(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rbx
  int SystemMetadataPathForPackage_0; // eax
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // r14
  char *v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  _QWORD *v19; // rdi
  unsigned __int64 v20; // rdx
  char *v21; // r9
  _WORD *v22; // rcx
  __int16 v23; // ax
  _WORD *v24; // rax
  int v25; // [rsp+20h] [rbp-38h]

  result = GetSystemMetadataPathForPackage_0(a3);
  if ( (_DWORD)result == 122 )
  {
    v9 = a1 + 9;
    v10 = (_QWORD *)sub_18001AA6C(a1 + 9);
    if ( !v10 )
    {
      sub_18001D5E8(0LL);
      return 2147942414LL;
    }
    v25 = v9;
    SystemMetadataPathForPackage_0 = GetSystemMetadataPathForPackage_0(a3);
    v12 = SystemMetadataPathForPackage_0;
    if ( SystemMetadataPathForPackage_0 )
    {
      if ( SystemMetadataPathForPackage_0 > 0 )
        v12 = (unsigned __int16)SystemMetadataPathForPackage_0 | 0x80070000;
      goto LABEL_16;
    }
    v13 = (unsigned int)(v9 - 1);
    v14 = (unsigned int)v13;
    v15 = v9 - (unsigned int)v13;
    v16 = (char *)v10 + 2 * v13;
    if ( v9 <= 0x104 )
    {
LABEL_5:
      sub_18001AAA0(v16, v15, L"\\%s.pckgdep", a2, v25);
      *a4 = v10;
      sub_18001D5E8(0LL);
      return 0LL;
    }
    if ( (unsigned int)(v9 - 1) >= 4 && *v10 == 0x5C003F005C005CLL )
    {
      if ( v9 <= 0x8000 )
        goto LABEL_5;
    }
    else
    {
      v17 = v9 + 4;
      if ( v17 <= 0x8000 )
      {
        v18 = sub_18001AA6C(v17);
        v19 = (_QWORD *)v18;
        if ( v18 )
        {
          if ( v17 )
          {
            v20 = v17;
            v21 = (char *)L"\\\\?\\" - v18;
            v22 = (_WORD *)v18;
            do
            {
              if ( !(2147483646 - v17 + v20) )
                break;
              v23 = *(_WORD *)((char *)v22 + (_QWORD)v21);
              if ( !v23 )
                break;
              *v22++ = v23;
              --v20;
            }
            while ( v20 );
            v24 = v22 - 1;
            if ( v20 )
              v24 = v22;
            *v24 = 0;
          }
          sub_18001C654(v19, v17, v10);
          if ( v10 != v19 )
          {
            sub_18001D5E8(v10);
            v10 = v19;
          }
          v16 = (char *)v10 + 2 * v14 + 8;
          goto LABEL_5;
        }
        v12 = -2147024882;
LABEL_16:
        sub_18001D5E8(v10);
        return v12;
      }
    }
    v12 = -2147024690;
    goto LABEL_16;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
