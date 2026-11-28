/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C0DA0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355A40 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180356214 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803562C4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1802985C4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x1802C0B60 (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x1802C0BC8 (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 */

__int64 __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  HRESULT StreamOnHGlobal; // ecx
  signed int v8; // ebx
  IUnknown **v9; // r12
  _DWORD *i; // rbp
  __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // rbx
  unsigned int v14; // ebp
  IUnknown *v15; // rcx
  IUnknown *pUnkForRelease; // rcx
  char *v17; // r14
  int InstanceWithHandle; // eax
  unsigned int v19; // ebx
  SIZE_T v20; // rax
  void *v21; // rcx
  size_t v22; // rbp
  __int64 v23; // rbx
  const void *v24; // rax
  IUnknown *v25; // rcx
  _BYTE v26[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h]

  a3->pUnkForRelease = 0LL;
  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (IUnknown **)((char *)this + 1232);
  for ( i = (_DWORD *)((char *)this + 96); ; i += 8 )
  {
    if ( *((_WORD *)i - 12) != a2->cfFormat )
      goto LABEL_13;
    if ( (a2->tymed & *i) == 0 )
      goto LABEL_13;
    if ( *(i - 2) != a2->dwAspect )
      goto LABEL_13;
    *(_OWORD *)&a3->tymed = *(_OWORD *)(v9 - 1);
    a3->pUnkForRelease = v9[1];
    if ( !p_hBitmap->hBitmap )
      goto LABEL_13;
    if ( a3->tymed == 1 )
      break;
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, _BYTE *, __int64))(*v9)->lpVtbl[4].QueryInterface)(*v9, v26, 1LL) >= 0 )
        {
          v13 = 3LL * v8;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v13 + 154) + 40LL))(
            *((_QWORD *)this + v13 + 154),
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v14 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v13 + 154)
                                                                                    + 56LL))(
                  *((_QWORD *)this + v13 + 154),
                  p_hBitmap->hBitmap,
                  v27,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v15 = (IUnknown *)*((_QWORD *)this + v13 + 155);
          a3->pUnkForRelease = v15;
          if ( v15 )
            ((void (__fastcall *)(IUnknown *))v15->lpVtbl->AddRef)(v15);
          return v14;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v17 = (char *)this + 24 * v8;
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_QWORD *)v17 + 154),
                               (_QWORD *)v17 + 155);
LABEL_30:
        v19 = InstanceWithHandle;
        if ( InstanceWithHandle >= 0 )
        {
          v25 = (IUnknown *)*((_QWORD *)v17 + 155);
          a3->pUnkForRelease = v25;
          ((void (__fastcall *)(IUnknown *))v25->lpVtbl->AddRef)(v25);
        }
        return v19;
      }
LABEL_25:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
LABEL_13:
    ++v8;
    v9 += 3;
    if ( (unsigned int)v8 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v11 = *((_QWORD *)this + 5);
        if ( v11 )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
                                 *((_QWORD *)this + 5),
                                 a2,
                                 a3);
      }
      return (unsigned int)StreamOnHGlobal;
    }
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_25;
  v20 = GlobalSize(p_hBitmap->hMetaFilePict);
  v22 = v20;
  if ( v20 >= 0x400 )
  {
    v17 = (char *)this + 24 * v8;
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_QWORD *)v17 + 154),
                           (_QWORD *)v17 + 155);
    goto LABEL_30;
  }
  result = CTGlobalAllocPolicy::Alloc(v21, 64, v20, &p_hBitmap->hMetaFilePict);
  if ( (int)result >= 0 )
  {
    v23 = 3LL * v8;
    v24 = GlobalLock(*((HGLOBAL *)this + v23 + 154));
    memcpy_0(p_hBitmap->hMetaFilePict, v24, v22);
    GlobalUnlock(*((HGLOBAL *)this + v23 + 154));
    return 0LL;
  }
  return result;
}
