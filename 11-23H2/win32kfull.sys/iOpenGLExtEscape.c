/*
 * XREFs of ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1DEVEXCLUDEWNDOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ_WNDOBJ@@QEAA@XZ
 *     ??1EXLATEOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?LookUpWndobjs@@YAHPEAVDCOBJ@@0PEAPEAUHDC__@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEAAPEAVSURFACE@@XZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     EngControlSprites
 *     memmove
 */

__int64 __fastcall iOpenGLExtEscape(struct DCOBJ *a1, int a2, int a3, void *a4, int a5, void *a6)
{
  unsigned __int64 v6; // r12
  unsigned int v9; // ebx
  __int64 v10; // rax
  XLATE *v12; // r13
  __int64 v13; // r9
  _QWORD *v14; // rcx
  __int64 DeviceHdev; // r8
  size_t v16; // rax
  ULONG v17; // ecx
  HDC *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned __int16 *v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  ULONG v26; // ecx
  struct REGION *v27; // rax
  struct REGION *v28; // rax
  __int64 v29; // [rsp+30h] [rbp-838h] BYREF
  XLATE *v30; // [rsp+38h] [rbp-830h] BYREF
  int v31; // [rsp+40h] [rbp-828h]
  int v32; // [rsp+44h] [rbp-824h]
  struct SURFACE *v33; // [rsp+48h] [rbp-820h]
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+50h] [rbp-818h]
  void *Src; // [rsp+58h] [rbp-810h]
  WNDOBJ *v36; // [rsp+60h] [rbp-808h] BYREF
  __int64 *Parameter; // [rsp+68h] [rbp-800h] BYREF
  char *v38; // [rsp+70h] [rbp-7F8h]
  int v39; // [rsp+78h] [rbp-7F0h]
  int v40; // [rsp+7Ch] [rbp-7ECh]
  void *v41; // [rsp+80h] [rbp-7E8h]
  void *v42; // [rsp+88h] [rbp-7E0h]
  int v43; // [rsp+90h] [rbp-7D8h]
  unsigned int v44; // [rsp+94h] [rbp-7D4h]
  struct _RECTL v45; // [rsp+A0h] [rbp-7C8h] BYREF
  _BYTE v46[128]; // [rsp+B0h] [rbp-7B8h] BYREF
  WNDOBJ *pwo; // [rsp+130h] [rbp-738h]
  void *v48; // [rsp+140h] [rbp-728h] BYREF
  int v49; // [rsp+148h] [rbp-720h]
  int v50; // [rsp+14Ch] [rbp-71Ch]
  _DWORD v51[8]; // [rsp+150h] [rbp-718h] BYREF
  __int64 v52; // [rsp+170h] [rbp-6F8h]
  char v53[1024]; // [rsp+180h] [rbp-6E8h] BYREF
  char v54; // [rsp+580h] [rbp-2E8h] BYREF
  unsigned __int16 v55[2]; // [rsp+620h] [rbp-248h] BYREF
  struct _RECTL v56; // [rsp+624h] [rbp-244h] BYREF

  Src = a4;
  v6 = a3;
  v48 = a6;
  v9 = 0;
  v32 = 0;
  v31 = 0;
  `vector constructor iterator'(v53, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::DCOBJ);
  v10 = *(_QWORD *)a1;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    EngSetLastError(6u);
LABEL_3:
    `vector destructor iterator'(v53, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
    return 0LL;
  }
  v30 = 0LL;
  v12 = 0LL;
  v29 = *(_QWORD *)(v10 + 48);
  DEVLOCKOBJ_WNDOBJ::DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v46, a1);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 || (v46[24] & 1) == 0 && !(unsigned int)XDCOBJ::bFullScreen(a1) )
  {
    goto LABEL_5;
  }
  v33 = XDCOBJ::pSurfaceEff(a1);
  if ( (*(_DWORD *)(v29 + 40) & 0x20000) != 0 )
  {
    v14 = *(_QWORD **)(v13 + 48);
    v45 = *(struct _RECTL *)(v13 + 1032);
    DeviceHdev = hdevFindDeviceHdev(v14, &v45, (struct EWNDOBJ *)((unsigned __int64)pwo & -(__int64)(pwo != 0LL)));
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == *(_QWORD *)(v29 + 2528) )
      {
        v33 = *(struct SURFACE **)(DeviceHdev + 2528);
      }
      v29 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v29 + 2856) || (*(_DWORD *)(v29 + 40) & 0x8000) != 0 )
  {
LABEL_5:
    DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v46);
    EXLATEOBJ::~EXLATEOBJ(&v30);
    goto LABEL_3;
  }
  v34 = XDCOBJ::GreBaseGlobalsCached(a1);
  *(_QWORD *)&v45.left = *((_QWORD *)v34 + 14);
  GreAcquireSemaphore(*(__int64 *)&v45.left);
  v36 = 0LL;
  v52 = 0LL;
  v51[0] = 0;
  v41 = 0LL;
  v44 = 0;
  Parameter = &v29;
  if ( v33 )
  {
    v38 = (char *)v33 + 24;
  }
  else
  {
    v38 = 0LL;
  }
  v39 = a2;
  v40 = v6;
  v43 = a5;
  v42 = v48;
  if ( a2 != 4352 )
  {
    v41 = Src;
    if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, &Parameter, 0x11800uLL) >= 0 )
    {
      v9 = v44;
    }
    goto LABEL_64;
  }
  v16 = v6;
  if ( v6 >= 0x18 )
  {
    if ( v6 > 0x98 )
    {
      v18 = (HDC *)Win32AllocPool((unsigned int)v6, 1818718023LL);
      v16 = v6;
      if ( !v18 )
      {
        v17 = 8;
        goto LABEL_21;
      }
    }
    else
    {
      v18 = (HDC *)&v54;
    }
    memmove(v18, Src, v16);
    if ( (*((_DWORD *)v18 + 1) & 4) != 0 )
    {
      v19 = *((unsigned int *)v18 + 2);
      if ( (unsigned int)v19 > 0x10 || (unsigned int)v6 < (unsigned __int64)(8 * v19 + 24) )
      {
        v26 = 8;
        goto LABEL_50;
      }
      v31 = LookUpWndobjs(a1, (struct DCOBJ *)v53, v18 + 3, v19);
      if ( v31 < 0 )
      {
        goto LABEL_60;
      }
    }
    if ( (*((_DWORD *)v18 + 1) & 2) != 0 )
    {
      if ( *(_DWORD *)(v29 + 2076) != 2 && *(_DWORD *)(v29 + 2076) != 3 )
      {
        goto LABEL_39;
      }
      v20 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v20 )
      {
        v21 = 16;
        if ( *(_DWORD *)(v29 + 2076) != 2 )
        {
          v21 = 256;
        }
        v22 = 0;
        v23 = v55;
        do
        {
          *v23++ = v22++;
        }
        while ( v22 < v21 );
        if ( (unsigned int)EXLATEOBJ::bMakeXlate(&v30, v55, v20, (__int64)v33, v21, v21) )
        {
          v12 = v30;
        }
      }
      if ( !v12 )
      {
LABEL_39:
        v12 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v34 + 6896);
      }
    }
    v18[2] = (HDC)v12;
    v24 = *((_DWORD *)v18 + 1);
    if ( (v24 & 4) != 0 )
    {
      goto LABEL_53;
    }
    if ( (v24 & 1) == 0 )
    {
      v18[1] = 0LL;
      goto LABEL_53;
    }
    if ( pwo && (pwo[3].coClient.rclBounds.bottom & 0x8000000) == 0 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)&pwo[3].coClient.iUniq + 32LL);
      if ( v25 == *(_QWORD *)(*(_QWORD *)a1 + 496LL)
        || *(_QWORD *)(*(_QWORD *)(v25 + 48) + 24LL) == *(_QWORD *)(*(_QWORD *)a1 + 48LL) )
      {
        v18[1] = (HDC)pwo;
LABEL_53:
        if ( pwo )
        {
          if ( (pwo[3].coClient.rclBounds.bottom & 0x80u) == 0 )
          {
            v36 = pwo;
            EngControlSprites(pwo, 1u);
          }
        }
        else
        {
          v27 = XDCOBJ::prgnEffRao((DC **)a1);
          v48 = (void *)*((_QWORD *)v27 + 7);
          v49 = *((_DWORD *)v27 + 16);
          v50 = *((_DWORD *)v27 + 17);
          v28 = XDCOBJ::prgnEffRao((DC **)a1);
          ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v55, v28, (struct ERECTL *)&v48, 0LL);
          DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v51, a1, &v56);
        }
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 92LL);
        v41 = v18;
        if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, &Parameter, 0x11800uLL) >= 0 )
        {
          v9 = v44;
          if ( (*((_DWORD *)v18 + 1) & 4) != 0 )
          {
            v9 = (v31 << 16) | (unsigned __int16)v44;
          }
        }
      }
LABEL_60:
      if ( v6 > 0x98 )
      {
        Win32FreePool(v18);
      }
      goto LABEL_64;
    }
    v26 = 6;
LABEL_50:
    EngSetLastError(v26);
    goto LABEL_60;
  }
  v17 = 87;
LABEL_21:
  EngSetLastError(v17);
LABEL_64:
  DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v51);
  DEVEXCLUDEWNDOBJ::~DEVEXCLUDEWNDOBJ(&v36);
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v45);
  DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v46);
  EXLATEOBJ::~EXLATEOBJ(&v30);
  `vector destructor iterator'(v53, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
  return v9;
}
