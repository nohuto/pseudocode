/*
 * XREFs of xxxCompositedPaint
 * Callers:
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     _GetProp
 *     NtGdiBitBltInternal
 *     SetOrClrWF
 *     UpdateSprite
 *     xxxInternalInvalidate
 */

void __fastcall xxxCompositedPaint(struct tagWND *hWnd)
{
  int v2; // esi
  const struct tagRECT *Prop; // rax
  __int64 *p_left; // rbx
  struct tagRECT *v5; // r14
  BOOL v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  HRGN v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  _DWORD *v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rsi
  HDC DCEx; // rdi
  HDC v21; // rdx
  char v22; // [rsp+98h] [rbp+10h] BYREF
  struct tagSIZE v23; // [rsp+A0h] [rbp+18h] BYREF
  struct tagPOINT v24; // [rsp+A8h] [rbp+20h] BYREF

  SetOrClrWF(1, hWnd, 0xB10u, 1);
  v2 = xxxCompositedTraverse(hWnd);
  SetOrClrWF(0, hWnd, 0xB10u, 1);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v22);
  Prop = (const struct tagRECT *)GetProp((__int64)hWnd, (unsigned __int16)atomLayer, 1u);
  p_left = (__int64 *)&Prop->left;
  if ( Prop )
  {
    v5 = (struct tagRECT *)&Prop[1];
    v6 = IsRectEmptyInl(Prop + 1);
    v11 = v6;
    if ( !v2 && !v6 )
    {
      if ( !p_left[5] )
      {
        p_left[5] = CreateEmptyRgnPublic(v8, v7, v9, v10);
      }
      v13 = p_left[5];
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          SetRectRgnIndirect(ghrgnInv2, (__int64)v5);
          GreCombineRgn(p_left[5], p_left[5], ghrgnInv2, 2LL);
        }
      }
      else
      {
        p_left[5] = 1LL;
      }
      v11 = 1;
      *v5 = 0LL;
    }
    v12 = (HRGN)p_left[5];
    if ( v12 )
    {
      xxxInternalInvalidate(hWnd, v12, 0x485u);
      DeleteMaybeSpecialRgn(p_left[5]);
      p_left[5] = 0LL;
    }
    if ( !v11 )
    {
      v14 = *p_left;
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 26LL) & 8) != 0 )
      {
        v24 = 0LL;
        v15 = GreSelectBitmap(ghdcMem, v14);
        v16 = (_DWORD *)*((_QWORD *)hWnd + 5);
        v17 = v15;
        v23.cx = v16[24] - v16[22];
        v23.cy = v16[25] - v16[23];
        UpdateSprite(
          *(HDEV *)(gpDispInfo + 40LL),
          hWnd,
          (__int64)v16,
          0LL,
          0LL,
          &v23,
          ghdcMem,
          &v24,
          0,
          0LL,
          0x40000000u,
          v5);
        v18 = v17;
      }
      else
      {
        v19 = GreSelectBitmap(ghdcMem, v14);
        SetOrClrWF(0, hWnd, 0xB20u, 1);
        DCEx = _GetDCEx((HWND)hWnd, 0LL, 0x40010003u);
        NtGdiBitBltInternal(
          DCEx,
          v5->left,
          v5->top,
          v5->right - v5->left,
          v5->bottom - v5->top,
          ghdcMem,
          v5->left,
          v5->top,
          13369376,
          0,
          0);
        _ReleaseDC((HWND)DCEx, v21);
        SetOrClrWF(1, hWnd, 0xB20u, 1);
        v18 = v19;
      }
      GreSelectBitmap(ghdcMem, v18);
      *v5 = 0LL;
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v22);
}
