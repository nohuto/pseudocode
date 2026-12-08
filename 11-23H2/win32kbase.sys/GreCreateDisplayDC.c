/*
 * XREFs of GreCreateDisplayDC
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     CreateCacheDC
 *     GreCreateCompatibleDC
 *     hdcOpenDCW
 *     InitUserScreen
 *     NtGdiCreateMetafileDC
 *     UserGetDesktopDC
 * Callees:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?IsAllocationBusy@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@QEAA_NPEAX@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     GreValidateVisrgn
 *     HmgAllocateDcAttr
 *     HmgFreeDcAttr
 *     IsXDCOBJ_vSetDefaultFontSupported
 *     XDCOBJ_vSetDefaultFontWrap
 */

struct HOBJ__ *__fastcall GreCreateDisplayDC(HDEV a1, unsigned int a2, int a3)
{
  char v3; // r12
  struct HOBJ__ *v6; // r14
  __int64 v7; // rcx
  bool v8; // al
  __int64 ***v9; // rcx
  __int64 v12; // r13
  _QWORD *v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  int v17; // edx
  BOOL v18; // ecx
  unsigned int v19; // eax
  int v20; // edx
  struct _DC_ATTR *DcAttr; // rdx
  PDEV *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // [rsp+40h] [rbp-88h]
  __int64 v25; // [rsp+60h] [rbp-68h] BYREF
  __int64 v26; // [rsp+68h] [rbp-60h] BYREF
  char v27; // [rsp+70h] [rbp-58h]
  DC *v28[4]; // [rsp+78h] [rbp-50h] BYREF
  int v29; // [rsp+98h] [rbp-30h]
  PDEV *v30; // [rsp+D0h] [rbp+8h] BYREF
  int v31; // [rsp+E0h] [rbp+18h]
  PDEV *v32; // [rsp+E8h] [rbp+20h] BYREF

  v31 = a3;
  v30 = (PDEV *)a1;
  v3 = a3;
  v6 = 0LL;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v32);
  v32 = (PDEV *)a1;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 48LL);
  if ( v7 )
  {
    v8 = *(_BYTE *)(v7 + 36) == 0;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    v9 = *(__int64 ****)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 48LL);
    if ( !(v9 ? NSInstrumentation::CTypeIsolation<917504,3584>::IsAllocationBusy(v9, (unsigned __int64)a1) : 0) )
    {
      LODWORD(v24) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 46LL, 0LL, 0LL, 0LL, 0LL, 0LL, v24);
LABEL_10:
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v32);
      return 0LL;
    }
  }
  if ( gbGDIOn && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_10;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v28, a1, a2, v3 & 1);
  if ( v28[0] )
  {
    PDEVOBJ::vReferencePdev(&v32);
    *(_DWORD *)((struct HDEV__ *)v28[0] + 18) = a1[448];
    *(_DWORD *)((struct HDEV__ *)v28[0] + 19) = a1[524];
    *((_QWORD *)v28[0] + 3) = *((_QWORD *)a1 + 221);
    *((_QWORD *)v28[0] + 8) = *((_QWORD *)a1 + 6);
    v12 = *(_QWORD *)(SGDGetSessionState() + 24);
    if ( a2 == 1 )
    {
      *((_QWORD *)v28[0] + 64) = 0x100000001LL;
    }
    else
    {
      v13 = (_QWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v32, &v25);
      *((_QWORD *)v28[0] + 64) = *v13;
      if ( a2 )
      {
        goto LABEL_32;
      }
      v14 = *((_DWORD *)v28[0] + 9) | 0x200;
      if ( ((_DWORD)a1[10] & 1) == 0 )
      {
        v14 = *((_DWORD *)v28[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v28[0] + 9) = v14;
      v15 = *((_DWORD *)v28[0] + 9) | 1;
      if ( ((_DWORD)a1[10] & 1) == 0 )
      {
        v15 = *((_DWORD *)v28[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v28[0] + 9) = v15;
      v16 = *((_DWORD *)v28[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v16 = *((_DWORD *)v28[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v28[0] + 9) = v16;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_32;
      }
      DC::pSurface(v28[0], *((struct SURFACE **)a1 + 316));
      v17 = *((_DWORD *)v28[0] + 9);
      v18 = (v17 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 316) + 112LL) & 0x200) != 0;
      v19 = v17 & 0xFFFF7FFF;
      v20 = v17 | 0x8000;
      if ( !v18 )
      {
        v20 = v19;
      }
      *((_DWORD *)v28[0] + 9) = v20;
    }
    *((_QWORD *)v28[0] + 8) = *(_QWORD *)(v12 + 120);
LABEL_32:
    if ( (unsigned int)DC::bSetDefaultRegion((REGION **)v28[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported() >= 0 )
      {
        XDCOBJ_vSetDefaultFontWrap((__int64)v28, (_DWORD)a1[10] & 1);
      }
      DC::AcquireDcVisRgnShared(v28[0], (__int64)&v26);
      DC::vUpdate_VisRect(v28[0], *((struct REGION **)v28[0] + 142));
      if ( v27 )
      {
        CPushLock::ReleaseLock((CPushLock *)(v26 + 1112));
      }
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
      if ( DcAttr )
      {
        if ( a1 == *((HDEV *)gpDispInfo + 5) )
        {
          **((_DWORD **)v28[0] + 122) |= 2u;
        }
        v29 = 1;
        if ( (v3 & 2) != 0 )
        {
          *((_DWORD *)v28[0] + 9) |= 8u;
        }
        SetupDCAttributes(v28[0], DcAttr);
        v30 = (PDEV *)*((_QWORD *)a1 + 4);
        v22 = v30;
        *((_QWORD *)v28[0] + 7) = 0LL;
        if ( v22
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v32)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v30) )
        {
          *((_QWORD *)v28[0] + 7) = v23;
          PDEVOBJ::vReferencePdev(&v30);
        }
        v6 = *(struct HOBJ__ **)v28[0];
      }
    }
    if ( v6 )
    {
      GreValidateVisrgn(v6, 1);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v28);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v32);
  return v6;
}
