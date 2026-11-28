/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180570030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180570988 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180570F04 (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180571130 (-SnapIconSize96@@YAKK@Z.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  char *v11; // rdx
  int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // r9d
  _DWORD *v16; // r10
  _DWORD *v17; // r11
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  __int64 result; // rax

  v3 = 0;
  *((_DWORD *)this + 66) = 0;
  v7 = a3->bottom - a3->top;
  if ( v7 <= 16 || v7 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = IndexForSize(a3->right - a3->left, v8);
    *((_DWORD *)this + 28) = v9;
    v10 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v10 - 133) >= (int)abs32(v10 - 177) )
    {
      v11 = (char *)&unk_18078D210;
      v12 = 194;
    }
    else
    {
      v11 = (char *)&unk_18078D190;
      v12 = 193;
    }
    *((_DWORD *)this + 14) = v12;
    *((_QWORD *)this + 15) = &v11[24 * v9];
    v13 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v13;
    v14 = SnapIconSize96(v13);
    v18 = 256;
    if ( v14 < 0x100 )
      v18 = v14;
    *((_DWORD *)this + 26) = v18;
    v19 = a3->bottom - a3->top;
    if ( v19 >= v15 * *v17 / v18 )
      v20 = *v16 * v15 / v18;
    else
      v20 = *v16 * v19 / *v17;
    a2->bottom = a2->top + v20;
    a2->right = a3->right + a2->left - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
