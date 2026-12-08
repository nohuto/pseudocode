/*
 * XREFs of ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::CalcWindowPosition(
        HSTRING_HEADER *a1,
        unsigned __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        struct tagRECT *a7)
{
  int v7; // r11d
  int v8; // r10d
  unsigned __int64 v9; // rdx
  int v10; // eax
  LONG v12; // edx
  LONG v13; // ecx
  LONG v14; // r10d
  LONG Reserved1; // eax
  LONG v16; // eax

  v7 = *(_DWORD *)&a1->Reserved.Reserved2[12];
  v8 = a2;
  v9 = HIDWORD(a2);
  v10 = v9;
  if ( (int)v9 >= v7 )
  {
    v10 = *(_DWORD *)&a1->Reserved.Reserved2[12];
  }
  if ( v10 <= *(_DWORD *)&a1->Reserved.Reserved2[4] )
  {
    LODWORD(v9) = *(_DWORD *)&a1->Reserved.Reserved2[4];
  }
  else if ( (int)v9 >= v7 )
  {
    LODWORD(v9) = *(_DWORD *)&a1->Reserved.Reserved2[12];
  }
  a7->bottom = v9;
  v12 = v9 - a4;
  if ( v12 <= *(_DWORD *)&a1->Reserved.Reserved2[4] )
  {
    v12 = *(_DWORD *)&a1->Reserved.Reserved2[4];
  }
  v13 = *(_DWORD *)&a1->Reserved.Reserved2[8];
  a7->top = v12;
  v14 = v8 - a3 / 2;
  Reserved1 = v14;
  if ( v14 <= SLODWORD(a1->Reserved.Reserved1) )
  {
    Reserved1 = (LONG)a1->Reserved.Reserved1;
  }
  if ( Reserved1 >= v13 )
  {
    v14 = v13;
  }
  else if ( v14 <= SLODWORD(a1->Reserved.Reserved1) )
  {
    v14 = (LONG)a1->Reserved.Reserved1;
  }
  v16 = v14 + a3;
  a7->left = v14;
  if ( v14 + a3 >= v13 )
  {
    v16 = v13;
  }
  a7->right = v16;
  return 0LL;
}
