/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z
 *     ?IndexForSize@@YAKKH@Z
 *     ?SnapIconSize96@@YAKK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebp
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  char *v10; // rdx
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  int v14; // r9d
  _DWORD *v15; // r10
  _DWORD *v16; // r11
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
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
    *((_DWORD *)this + 28) = v8;
    v9 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v9 - 133) >= (int)abs32(v9 - 177) )
    {
      v10 = (char *)&unk_18078D2C0;
      v11 = 194;
    }
    else
    {
      v10 = (char *)&unk_18078D240;
      v11 = 193;
    }
    *((_DWORD *)this + 14) = v11;
    *((_QWORD *)this + 15) = &v10[24 * v8];
    v12 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v12;
    v13 = SnapIconSize96(v12);
    v17 = 256;
    if ( v13 < 0x100 )
    {
      v17 = v13;
    }
    *((_DWORD *)this + 26) = v17;
    v18 = a3->bottom - a3->top;
    if ( v18 >= v14 * *v16 / v17 )
    {
      v19 = *v15 * v14 / v17;
    }
    else
    {
      v19 = *v15 * v18 / *v16;
    }
    a2->bottom = a2->top + v19;
    a2->right = a3->right + a2->left - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
