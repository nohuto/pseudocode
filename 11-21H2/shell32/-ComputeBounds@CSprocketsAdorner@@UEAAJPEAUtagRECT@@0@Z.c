/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1804D7440
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800208E4 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180020A48 (-SnapIconSize96@@YAKK@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180020EC8 (-IndexForSize@@YAKKH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // r9
  int v10; // ecx
  char *v11; // rdx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r10d
  int v19; // eax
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
    v8 = IndexForSize(a3->right - a3->left);
    v9 = v8;
    *((_DWORD *)this + 28) = v8;
    v10 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v10 - 133) >= (int)abs32(v10 - 177) )
    {
      v11 = (char *)&unk_1806C8AE0;
      v12 = 194;
    }
    else
    {
      v11 = (char *)&unk_1806C8A60;
      v12 = 193;
    }
    *((_DWORD *)this + 14) = v12;
    *((_QWORD *)this + 15) = &v11[24 * v9];
    v13 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v13;
    v14 = SnapIconSize96(v13);
    v16 = *((_QWORD *)this + 15);
    v17 = 256;
    if ( v14 < 0x100 )
      v17 = v14;
    *((_DWORD *)this + 26) = v17;
    v18 = a3->bottom - a3->top;
    v19 = *(_DWORD *)(v16 + 16);
    if ( v18 >= v15 * *(_DWORD *)(v16 + 20) / v17 )
      v20 = v15 * v19 / v17;
    else
      v20 = v18 * v19 / *(_DWORD *)(v16 + 20);
    a2->bottom = a2->top + v20;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
