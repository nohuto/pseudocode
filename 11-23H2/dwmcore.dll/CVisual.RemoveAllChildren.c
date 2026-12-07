/*
 * XREFs of ?RemoveAllChildren@CVisual@@IEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?ProcessRemoveAllChildren@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVEALLCHILDREN@@@Z
 *     ?SetRootVisual@CDesktopTree@@AEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::RemoveAllChildren(CComposition **this)
{
  __int64 *v1; // rbx
  unsigned int Count; // eax
  int v4; // ebp
  int v5; // r14d
  unsigned int v6; // r13d
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  unsigned __int64 *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 *v12; // rsi
  char v13; // cl
  int v14; // edx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  CComposition **v17; // rcx
  CComposition **v18; // rax
  unsigned __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v1 = (__int64 *)(this + 10);
  Count = CPtrArrayBase::GetCount((CPtrArrayBase *)(this + 10));
  v4 = 0;
  v5 = 0;
  v6 = Count;
  if ( Count )
  {
    v19 = 0LL;
    v7 = 0LL;
    v20 = Count;
    v8 = 16LL;
    do
    {
      v9 = CPtrArrayBase::operator[](v1, v7);
      v12 = v9;
      if ( v9 )
      {
        if ( (*((_BYTE *)v9 + 103) & 1) != 0 )
        {
          CVisual::DirtyForInvisibleChild(this, (struct CVisual *)v9);
          v5 += *((_DWORD *)v12 + 67);
          v13 = *((_BYTE *)v12 + 272);
          v14 = v4 + *((_DWORD *)v12 + 66);
          v4 = v14 + 1;
          if ( (v13 & 1) == 0 )
          {
            v4 = v14;
          }
          if ( (v13 & 4) != 0 )
          {
            ++v5;
          }
        }
        v12[11] = 0LL;
        (*(void (__fastcall **)(unsigned __int64 *))(*v12 + 16))(v12);
        v15 = CPtrArrayBase::GetCount((CPtrArrayBase *)v1);
        v10 = v19;
        if ( v19 >= v15 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, 0x80070057, 0x126u, 0LL);
          v10 = v19;
        }
        else if ( v15 == 1 )
        {
          *v1 = 1LL;
        }
        else
        {
          *(_QWORD *)((*v1 & 0xFFFFFFFFFFFFFFFCuLL) + v8) = 0LL;
        }
        v11 = v20;
      }
      ++v7;
      v8 += 8LL;
      v19 = v10 + 1;
      v20 = v11 - 1;
    }
    while ( v11 != 1 );
  }
  if ( (*v1 & 2) != 0 )
  {
    operator delete((void *)(*v1 & 0xFFFFFFFFFFFFFFFCuLL));
  }
  *v1 = 0LL;
  if ( v4 || v5 )
  {
    v17 = this;
    v18 = this;
    do
    {
      *((_DWORD *)v17 + 66) -= v4;
      *((_DWORD *)v17 + 67) -= v5;
      v17 = (CComposition **)v17[11];
      if ( v18 )
      {
        v18 = (CComposition **)v18[11];
        if ( v18 )
        {
          v18 = (CComposition **)v18[11];
        }
      }
    }
    while ( v17 != v18 );
  }
  if ( v6 )
  {
    CVisual::PropagateFlags((__int64)this, 5u);
  }
}
