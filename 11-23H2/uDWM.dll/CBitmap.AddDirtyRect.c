/*
 * XREFs of ?AddDirtyRect@CBitmap@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBitmap::AddDirtyRect(CBitmap *this, struct tagRECT *a2)
{
  int v4; // ebp
  LONG right; // eax
  LONG bottom; // eax
  __int64 *v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // rdx
  unsigned int v10; // r8d
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
  _DWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  _DWORD *v18; // r8
  bool IsEmpty; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r8
  _DWORD *v27; // rdx
  __int64 v28; // rdx
  char v29; // r8
  unsigned __int32 top; // eax
  unsigned __int32 v31; // eax
  unsigned __int32 v32; // eax
  int v33; // eax
  bool v34; // zf
  int v35; // eax

  v4 = 0;
  if ( a2 )
  {
    if ( a2->left < 0
      || a2->top < 0
      || (right = a2->right, right <= a2->left)
      || (unsigned int)right > *((_DWORD *)this + 40)
      || (bottom = a2->bottom, bottom <= a2->top)
      || (unsigned int)bottom > *((_DWORD *)this + 41) )
    {
      v4 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x1C3u);
      goto LABEL_56;
    }
  }
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_BYTE *)this + 212) || *((_DWORD *)this + 52) != *((_DWORD *)this + 36) )
    {
      *((_DWORD *)this + 50) = 0;
      *((_BYTE *)this + 212) = 0;
    }
    if ( !a2 || a2->right - a2->left == *((_DWORD *)this + 40) && a2->bottom - a2->top == *((_DWORD *)this + 41) )
    {
      *((_DWORD *)this + 50) = 0;
      goto LABEL_56;
    }
    if ( !*((_DWORD *)this + 50) )
    {
      v7 = (__int64 *)((char *)this + 192);
      *((_DWORD *)this + 51) = *((_DWORD *)this + 36);
LABEL_18:
      v8 = *v7;
      if ( *v7
        || (v8 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                   WPF::g_pProcessHeap,
                   80LL),
            (*v7 = v8) != 0) )
      {
        *(struct tagRECT *)(v8 + 16LL * (unsigned int)(*((_DWORD *)this + 50))++) = *a2;
      }
      else
      {
        v4 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x205u);
      }
      goto LABEL_56;
    }
    if ( TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(a2) )
    {
      goto LABEL_56;
    }
    v7 = (__int64 *)((char *)this + 192);
    v11 = (_DWORD *)*((_QWORD *)this + 24);
    if ( *v9 >= *v11 && v9[1] >= v11[1] && v9[2] <= v11[2] && v9[3] <= v11[3] )
    {
      goto LABEL_56;
    }
    if ( v10 < 5 )
    {
      goto LABEL_18;
    }
    do
    {
      v12 = *v7;
      v13 = v10 - 1;
      v14 = (_DWORD *)*v7;
      v15 = *v7 + 16LL * (v10 - 1);
      *((_DWORD *)this + 50) = v13;
      LOBYTE(v16) = TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(v14, v12, v15);
      IsEmpty = TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(v18, v17, v18, v16);
      if ( v22 )
      {
        if ( IsEmpty )
        {
          *(_QWORD *)(v20 + 8) = 0LL;
          *(_QWORD *)v20 = 0LL;
        }
        else
        {
          *(_OWORD *)v20 = *(_OWORD *)v21;
        }
      }
      else if ( !IsEmpty )
      {
        if ( *(_DWORD *)v21 < *(_DWORD *)v20 )
        {
          *(_DWORD *)v20 = *(_DWORD *)v21;
        }
        v23 = *(_DWORD *)(v21 + 4);
        if ( v23 < *(_DWORD *)(v20 + 4) )
        {
          *(_DWORD *)(v20 + 4) = v23;
        }
        v24 = *(_DWORD *)(v21 + 8);
        if ( v24 > *(_DWORD *)(v20 + 8) )
        {
          *(_DWORD *)(v20 + 8) = v24;
        }
        v25 = *(_DWORD *)(v21 + 12);
        if ( v25 > *(_DWORD *)(v20 + 12) )
        {
          *(_DWORD *)(v20 + 12) = v25;
        }
      }
      v10 = *((_DWORD *)this + 50);
    }
    while ( v10 > 1 );
    LOBYTE(v26) = TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(a2, *v7);
    if ( TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsEmpty(v27, v27, v26) )
    {
      if ( v29 )
      {
        *(_QWORD *)(v28 + 8) = 0LL;
        *(_QWORD *)v28 = 0LL;
      }
      else
      {
        *(struct tagRECT *)v28 = *a2;
      }
    }
    else if ( !v29 )
    {
      if ( a2->left < *(_DWORD *)v28 )
      {
        *(_DWORD *)v28 = a2->left;
      }
      top = a2->top;
      if ( top < *(_DWORD *)(v28 + 4) )
      {
        *(_DWORD *)(v28 + 4) = top;
      }
      v31 = a2->right;
      if ( v31 > *(_DWORD *)(v28 + 8) )
      {
        *(_DWORD *)(v28 + 8) = v31;
      }
      v32 = a2->bottom;
      if ( v32 > *(_DWORD *)(v28 + 12) )
      {
        *(_DWORD *)(v28 + 12) = v32;
      }
    }
  }
LABEL_56:
  v33 = *((_DWORD *)this + 36);
  v34 = v33 == -1;
  v35 = v33 + 1;
  *((_DWORD *)this + 36) = v35;
  if ( v34 )
  {
    *((_DWORD *)this + 36) = 1;
    v35 = 1;
  }
  if ( v4 < 0 )
  {
    *((_DWORD *)this + 50) = 0;
  }
  else
  {
    *((_DWORD *)this + 52) = v35;
  }
  return (unsigned int)v4;
}
