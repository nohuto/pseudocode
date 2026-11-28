/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180088594
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180086774 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18061E364 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18061E65C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800C86C0 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  HDPA v4; // rax
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // edx
  WCHAR *v8; // r10
  const wchar_t *v9; // r11
  int v10; // r9d
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // eax
  bool v14; // sf
  __int16 v15; // cx
  __int16 v16; // dx
  int v17; // ecx
  unsigned int v18; // edx
  int v19; // eax
  __int16 v20; // cx
  __int16 v21; // dx
  WCHAR *v22; // r10
  const wchar_t *v23; // r11
  int v24; // r9d
  int v25; // ecx
  __int16 v26; // r8
  int v27; // ecx
  __int16 v28; // r8
  HKEY v29; // r15
  DWORD v30; // esi
  const WCHAR *v31; // rax
  PWSTR v32; // rax
  PWSTR v33; // rbx
  int v34; // edi
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v38[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v40[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (v4 = DPA_Create(4), *a2 = v4, v5 = -2147024882, v4) )
    v5 = 0;
  LOWORD(v6) = -1;
  String2[31] = 0;
  LOWORD(v7) = -1;
  v8 = String2;
  v9 = L"UEME_CTLSESSION";
  v10 = 31;
  do
  {
    --v10;
    if ( !(_WORD)v7 )
      break;
    v7 = *v9++;
    if ( (unsigned __int16)(v7 - 97) <= 0x19u )
    {
      v17 = v7 - 84;
      v18 = (int)((unsigned __int64)(-1321528399LL * (v7 - 84)) >> 32) >> 3;
      v19 = 26 * ((v18 >> 31) + v18);
      v14 = v19 + v17 < 0;
      v20 = v19 + v17;
      v21 = v20 + 26;
      if ( !v14 )
        v21 = v20;
      LOWORD(v7) = v21 + 97;
    }
    else if ( (unsigned __int16)(v7 - 65) <= 0x19u )
    {
      v11 = v7 - 52;
      v12 = (int)((unsigned __int64)(-1321528399LL * (v7 - 52)) >> 32) >> 3;
      v13 = 26 * ((v12 >> 31) + v12);
      v14 = v13 + v11 < 0;
      v15 = v13 + v11;
      v16 = v15 + 26;
      if ( !v14 )
        v16 = v15;
      LOWORD(v7) = v16 + 65;
    }
    *v8++ = v7;
  }
  while ( v10 );
  v22 = v38;
  v38[43] = 0;
  v23 = L"UEME_CTLCUACount:ctor";
  v24 = 43;
  do
  {
    --v24;
    if ( !(_WORD)v6 )
      break;
    v6 = *v23++;
    if ( (unsigned __int16)(v6 - 97) <= 0x19u )
    {
      v14 = (v6 - 84) % -26 < 0;
      v27 = (v6 - 84) % -26;
      v28 = v27 + 26;
      if ( !v14 )
        v28 = v27;
      LOWORD(v6) = v28 + 97;
    }
    else if ( (unsigned __int16)(v6 - 65) <= 0x19u )
    {
      v14 = (v6 - 52) % -26 < 0;
      v25 = (v6 - 52) % -26;
      v26 = v25 + 26;
      if ( !v14 )
        v26 = v25;
      LOWORD(v6) = v26 + 65;
    }
    *v22++ = v6;
  }
  while ( v24 );
  v29 = *(HKEY *)(a1 + 1208);
  v30 = 0;
  while ( !v5 )
  {
    pcchValueName[0] = 256;
    v5 = 1;
    if ( !SHEnumValueW(v29, v30, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v5 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v38, -1, 0) != 2 )
      {
        v31 = EncodeStringHelper(pszValueName, v40, 0x100u);
        v32 = StrDupW(v31);
        v33 = v32;
        if ( v32 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v32) == -1 )
          {
            v34 = -2147024882;
          }
          else
          {
            v34 = 0;
            v33 = 0LL;
          }
          LocalFree(v33);
          v5 = 0;
          if ( v34 < 0 )
            v5 = v34;
        }
        else
        {
          v5 = -2147024882;
        }
      }
    }
    ++v30;
  }
  return v5;
}
