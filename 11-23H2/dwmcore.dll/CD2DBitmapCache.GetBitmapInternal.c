/*
 * XREFs of ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@@Z
 * Callers:
 *     ?GetCachedBitmap@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CreateAndCacheBitmap@CD2DBitmapCache@@IEAAJU_LUID@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?EnsureSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 *     ?GetBoundingRect@CRegion@@QEBA_NPEAUMilRectU@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@@@IEAAKXZ
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?IsRegionValid@CSecondaryBitmap@@QEAA_NPEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CSecondaryD2DBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CD2DBitmapCache::GetBitmapInternal(__int64 a1, CSecondaryD2DBitmap *a2, int a3, CHAR a4, _QWORD *a5)
{
  char *v5; // rbx
  DWORD v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  char *v17; // rcx
  CSecondaryD2DBitmap *v19; // rsi
  CSecondaryD2DBitmap *v20; // r12
  __int64 v21; // rcx
  int v22; // r15d
  const struct FastRegion::Internal::CRgnData *v23; // rdx
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  __int64 v26; // rcx
  signed __int32 v27; // edi
  signed __int32 v28; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  signed __int32 v35; // eax
  volatile signed __int32 *v36; // rcx
  int v37; // eax
  int v38; // r12d
  BOOL v39; // eax
  CHAR v40; // cl
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  __int64 v43; // rcx
  CHAR Response[8]; // [rsp+60h] [rbp-A0h] BYREF
  CSecondaryD2DBitmap *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  char v47[8]; // [rsp+78h] [rbp-88h] BYREF
  struct tagRECT v48; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT v49; // [rsp+90h] [rbp-70h] BYREF
  void *lpMem; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h] BYREF
  int v52; // [rsp+B0h] [rbp-50h]
  _DWORD v53[2]; // [rsp+B4h] [rbp-4Ch] BYREF
  _DWORD v54[13]; // [rsp+BCh] [rbp-44h] BYREF
  _QWORD v55[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v56[8]; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v5 = 0LL;
  Response[0] = a4;
  v9 = 0;
  v45 = a2;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v9 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x88982F04, 0xBAu, 0LL);
    goto LABEL_9;
  }
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10
    && (v11 = v10 + 8 + *(int *)(*(_QWORD *)(v10 + 8) + 8LL),
        v12 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v11 + 32LL))(v11, &v48),
        *v12 == (_DWORD)a2) )
  {
    v13 = HIDWORD(v45);
    if ( v12[1] == HIDWORD(v45) )
    {
      v14 = *(_QWORD *)(a1 + 32) + 8LL + *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 16LL);
      v15 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 8LL))(v14, v47);
      if ( v15 == DisplayId::None || v15 == a3 || a3 == DisplayId::All )
      {
        v16 = *(_QWORD *)(a1 + 32) + 8LL + *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 8LL);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) || Response[0] )
        {
          v5 = *(char **)(a1 + 32);
          if ( v5 )
          {
            v17 = &v5[*(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8];
            (*(void (__fastcall **)(char *))(*(_QWORD *)v17 + 8LL))(v17);
          }
          goto LABEL_9;
        }
      }
    }
  }
  else
  {
    v13 = HIDWORD(v45);
  }
  v19 = 0LL;
  v20 = *(CSecondaryD2DBitmap **)(a1 + 48);
  v45 = *(CSecondaryD2DBitmap **)(a1 + 56);
  if ( v20 == v45 )
  {
LABEL_30:
    v22 = 2;
  }
  else
  {
    while ( 1 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)v20 + 8LL)
          + 16LL
          + *(int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v20 + 8LL) + 16LL) + 8LL);
      if ( *(_QWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21) + 896) == __PAIR64__(
                                                                                                    v13,
                                                                                                    (unsigned int)a2) )
      {
        break;
      }
      v20 = (CSecondaryD2DBitmap *)((char *)v20 + 8);
      if ( v20 == v45 )
      {
        goto LABEL_30;
      }
    }
    v22 = 2;
    v19 = *(CSecondaryD2DBitmap **)(*(_QWORD *)v20 + 8LL);
    v45 = v19;
    if ( v19 )
    {
      if ( *((int *)v19 + 2) < 0 && (IsDebuggerPresent() || (unsigned int)IsKernelDebuggerPresent()) )
      {
        while ( 1 )
        {
          v37 = IsKernelDebuggerPresent();
          strcpy(Response, "?");
          v38 = v37;
          if ( !v37 )
          {
            v39 = IsDebuggerPresent();
            v40 = Response[0];
            if ( v39 )
            {
              v40 = 103;
            }
            Response[0] = v40;
          }
          DbgPrintEx(
            0x65u,
            0,
            "\n*** Assertion failed: %ls%ls%ls\n***   %s%ls%sSource: `%ls:%ld`\n\n",
            L"Tried to AddRef an object which has previously been freed (refcount went to 0).",
            word_18033BF30,
            word_18033BF30,
            "Function: ",
            L"CMILRefCountImpl::AddReference",
            ", ",
            L"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            23);
          if ( v38 )
          {
            DbgPrompt("Break, Go (continue), terminate Process, or terminate Thread (bgpt)? ", Response, 2u);
          }
          else
          {
            DbgPrintEx(
              0x65u,
              0,
              "(No kernel debugger is present.) Respond with:\n"
              "  g                    -- Go (continue)\n"
              "  eb 0x%p 'p';g  -- terminate Process\n"
              "  eb 0x%p 't';g  -- terminate Thread\n"
              " or regular debugging.\n",
              Response,
              Response);
            __debugbreak();
          }
          switch ( Response[0] )
          {
            case 'B':
            case 'b':
              __debugbreak();
              goto LABEL_15;
            case 'G':
            case 'g':
              goto LABEL_15;
            case 'I':
            case 'i':
              DbgPrintEx(0x65u, 0, "'i' is only supported with debug builds.\n");
              continue;
            case 'P':
            case 'p':
              CurrentProcess = GetCurrentProcess();
              TerminateProcess(CurrentProcess, 0xC0000001);
              goto LABEL_65;
            case 'T':
            case 't':
              CurrentThread = GetCurrentThread();
              TerminateThread(CurrentThread, 0xC0000001);
              goto LABEL_65;
            default:
LABEL_65:
              DbgPrintEx(0x65u, 0, "Unrecognized response.\n");
              break;
          }
        }
      }
LABEL_15:
      _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
      v19 = v45;
      if ( v45 )
      {
LABEL_16:
        (***(void (__fastcall ****)(_QWORD, __int64 *))(a1 + 24))(*(_QWORD *)(a1 + 24), &v46);
        v9 = 0;
        v55[0] = 0LL;
        v55[1] = v46;
        *(_QWORD *)&v48.left = 0LL;
        *(_QWORD *)&v48.right = 0LL;
        lpMem = &v51;
        if ( (int)v46 <= 0 || SHIDWORD(v46) <= 0 )
        {
          v22 = 0;
          LODWORD(v51) = 0;
        }
        else
        {
          v52 = v46;
          v54[3] = v46;
          v51 = 2LL;
          v53[0] = 0;
          v53[1] = (unsigned int)v56 - 60 - (unsigned int)v53;
          v54[2] = 0;
          v54[0] = HIDWORD(v46);
          v54[1] = (unsigned int)v56 - 60 - (unsigned int)v54 + 8;
        }
        if ( !v22 )
        {
          goto LABEL_28;
        }
        v23 = (const struct FastRegion::Internal::CRgnData *)*((_QWORD *)v19 + 33);
        if ( !*(_DWORD *)v23
          || !FastRegion::Internal::CRgnData::Intersects((const struct FastRegion::Internal::CRgnData *)&v51, v23) )
        {
          goto LABEL_28;
        }
        v24 = FastRegion::CRegion::Intersect(
                (const struct FastRegion::Internal::CRgnData **)&lpMem,
                (const struct FastRegion::Internal::CRgnData **)v19 + 33);
        if ( v24 < 0 )
        {
          ModuleFailFastForHRESULT(v24, retaddr);
        }
        CRegion::GetBoundingRect((LONG **)&lpMem, (struct MilRectU *)&v48);
        if ( &v51 != lpMem )
        {
          operator delete(lpMem);
          LODWORD(v51) = 0;
          lpMem = &v51;
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 40LL))(*(_QWORD *)(a1 + 24)) )
        {
          v25 = CSecondaryD2DBitmap::Update(v19, &v48, *(void (__fastcall ****)(_QWORD, _DWORD *))(a1 + 24));
          v27 = v25;
          v9 = v25;
          if ( v25 >= 0 )
          {
            goto LABEL_27;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x107u, 0LL);
        }
        else
        {
          v30 = CD2DBitmapCache::EnsureSysmemBitmap((CD2DBitmapCache *)a1);
          v27 = v30;
          v9 = v30;
          if ( v30 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0x10Bu, 0LL);
          }
          else if ( CSecondaryBitmap::IsRegionValid((_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL), (int *)v55, 0LL)
                 || (v32 = (_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL),
                     *(_QWORD *)&v49.left = 0LL,
                     *(_QWORD *)&v49.right = 0LL,
                     CSecondaryBitmap::IsRegionValid(v32, 0LL, &v49))
                 || (v33 = CSecondarySysmemBitmap::Update(*(_QWORD *)(a1 + 40), &v49, *(_QWORD **)(a1 + 24)),
                     v9 = v33,
                     v33 >= 0) )
          {
            v35 = CSecondaryD2DBitmap::Update(v19, &v48, *(void (__fastcall ****)(_QWORD, _DWORD *))(a1 + 40));
            v27 = v35;
            v9 = v35;
            if ( v35 >= 0 )
            {
              if ( *(_BYTE *)(a1 + 72) )
              {
                v36 = *(volatile signed __int32 **)(a1 + 40);
                *(_QWORD *)(a1 + 40) = 0LL;
                if ( v36 )
                {
                  CMILRefCountBaseT<ID2DBitmapCacheSource>::InternalRelease(v36);
                }
                goto LABEL_28;
              }
LABEL_27:
              v9 = v27;
              if ( v27 >= 0 )
              {
LABEL_28:
                if ( v19 )
                {
                  v5 = (char *)v19 + 80;
                }
                goto LABEL_9;
              }
              goto LABEL_75;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v35, 0x113u, 0LL);
          }
          else
          {
            MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x13Cu, 0LL);
            v27 = v9;
            MilInstrumentationCheckHR_MaybeFailFast(v43, 0LL, 0, v9, 0x10Fu, 0LL);
          }
        }
LABEL_75:
        MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v27, 0xACu, 0LL);
        if ( v19 )
        {
          CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v19);
        }
        goto LABEL_9;
      }
    }
  }
  v45 = 0LL;
  if ( v19 )
  {
    CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v19);
  }
  v28 = CD2DBitmapCache::CreateAndCacheBitmap((CD2DBitmapCache *)a1, (struct _LUID)a2, &v45);
  v9 = v28;
  if ( v28 >= 0 )
  {
    v19 = v45;
    goto LABEL_16;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xA5u, 0LL);
  if ( v45 )
  {
    CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v45);
  }
LABEL_9:
  *a5 = v5;
  return v9;
}
