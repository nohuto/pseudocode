/*
 * XREFs of ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 * Callers:
 *     ?AddDxBltRects@CGdiSpriteBitmap@@AEAAXPEBUtagRECT@@I@Z
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 *     ?NotifyDirty@CGdiSpriteBitmap@@QEAAX_K@Z
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 *     ?SetDirtyRectangles@CGdiSpriteBitmap@@QEAAJAEBV?$span@$$CBUtagRECT@@$0?0@gsl@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?Contains@CRegion@FastRegion@@QEBA_NAEBV12@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJPEAPEAUHRGN__@@@Z
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?SetHRGN@CRegion@@QEAAXQEAUHRGN__@@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xxxxx_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CGdiSpriteBitmap::AddDirtyRegion(
        CGdiSpriteBitmap *this,
        const struct FastRegion::Internal::CRgnData **a2,
        char a3)
{
  LONG v3; // eax
  const struct FastRegion::Internal::CRgnData *v7; // rax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r14
  char v14; // r12
  unsigned int i; // esi
  __int64 *v16; // rcx
  unsigned __int64 *v17; // rax
  unsigned __int64 *v18; // rax
  CWindowNode *v19; // r14
  signed __int32 v20; // eax
  __int64 *v21; // rcx
  __int64 v22; // rax
  HGDIOBJ ho; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT v24; // [rsp+48h] [rbp-B8h] BYREF
  int *v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+68h] [rbp-98h] BYREF
  void *v27[10]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+138h] [rbp+38h]

  v3 = *((_DWORD *)this + 106);
  *(_QWORD *)&v24.left = 0LL;
  v24.right = v3;
  v24.bottom = *((_DWORD *)this + 107);
  CRegion::CRegion((CRegion *)v27, &v24);
  v7 = *a2;
  ho = 0LL;
  if ( *(_DWORD *)v7 )
  {
    if ( !*((_QWORD *)this + 44) )
    {
      if ( *((_BYTE *)this + 143) )
      {
        CRedirectedGDISurface::GetDirtyRegionFromAccum(*((CRedirectedGDISurface **)this + 15), (HRGN *)&ho);
        if ( ho )
        {
          v26 = 0;
          v25 = &v26;
          CRegion::SetHRGN((void **)&v25, (HRGN)ho);
          v20 = FastRegion::CRegion::Intersect(a2, (const struct FastRegion::Internal::CRgnData **)&v25);
          if ( v20 < 0 )
          {
            ModuleFailFastForHRESULT(v20, retaddr);
          }
          FastRegion::CRegion::FreeMemory((void **)&v25);
        }
      }
    }
    v8 = FastRegion::CRegion::Intersect(a2, (const struct FastRegion::Internal::CRgnData **)v27);
    if ( v8 < 0 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
    if ( *(_DWORD *)*a2 )
    {
      if ( !*((_BYTE *)this + 143) || !FastRegion::CRegion::Contains((LONG **)this + 21, (const struct CRegion *)a2) )
      {
        v9 = FastRegion::CRegion::Union((void **)this + 21, (void **)a2);
        if ( v9 < 0 )
        {
          ModuleFailFastForHRESULT(v9, retaddr);
        }
        *((_BYTE *)this + 145) = 1;
      }
      v10 = *((_QWORD *)this + 55);
      if ( v10 )
      {
        v11 = v10 + 8 + *(int *)(*(_QWORD *)(v10 + 8) + 12LL);
        (*(void (__fastcall **)(__int64, const struct FastRegion::Internal::CRgnData **))(*(_QWORD *)v11 + 32LL))(
          v11,
          a2);
        v12 = *((_QWORD *)this + 56);
        v13 = *((_QWORD *)this + 57);
        while ( v12 != v13 )
        {
          v21 = (__int64 *)(*(_QWORD *)v12 + 64LL + *(int *)(*(_QWORD *)(*(_QWORD *)v12 + 64LL) + 8LL));
          v22 = *v21;
          *(_QWORD *)&v24.left = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, struct tagRECT *))(v22 + 64))(v21, &v24) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, const struct FastRegion::Internal::CRgnData **))(**(_QWORD **)&v24.left
                                                                                           + 32LL))(
              *(_QWORD *)&v24.left,
              a2);
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v24);
          v12 += 8LL;
        }
      }
      v14 = *((_BYTE *)this + 140);
      *((_BYTE *)this + 140) = 1;
      if ( a3 )
      {
        for ( i = 0; i < (unsigned __int64)CPtrArrayBase::GetCount((CGdiSpriteBitmap *)((char *)this + 24)); ++i )
        {
          v17 = CPtrArrayBase::operator[](v16, i);
          if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64 *, __int64))(*v17 + 56))(v17, 204LL) )
          {
            v18 = CPtrArrayBase::operator[]((__int64 *)this + 3, i);
            v19 = (CWindowNode *)v18;
            if ( !v14 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
            {
              McTemplateU0xxxxx_EventWriteTransfer(
                v18[11],
                &EVTDESC_BIND_GDISPRITEBITMAP_FIRST_TOKEN,
                this,
                *((_QWORD *)this + 51),
                v18,
                v18[11],
                *((_QWORD *)this + 9));
            }
            CWindowNode::NotifyDirtySurface(v19, a2, *((_BYTE *)this + 145));
          }
        }
      }
    }
    if ( ho )
    {
      DeleteObject(ho);
    }
  }
  FastRegion::CRegion::FreeMemory(v27);
}
