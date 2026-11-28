/*
 * XREFs of _anonymous_namespace_::GetThumbnailImageInfo @ 0x1802CD4B0
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802CC430 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x1802CD53C (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetThumbnailImageInfo(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 result; // rax
  int v9; // r8d
  int v10; // edx
  __int64 v11; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v6 = *(_QWORD *)(a1 + 8);
  if ( !v6 )
  {
    v7 = 1283LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *(_DWORD *)a1 <= 0xCu )
  {
    v7 = 1288LL;
    goto LABEL_3;
  }
  v9 = *(_DWORD *)(v6 + 8);
  v10 = *(_DWORD *)(v6 + 4);
  v11 = v6 + 12;
  if ( *(_DWORD *)a1 - 12 != 4 * v10 * v9 )
  {
    v7 = 1308LL;
    goto LABEL_3;
  }
  *a2 = v11;
  result = 0LL;
  *a3 = v10;
  *a4 = v9;
  return result;
}
