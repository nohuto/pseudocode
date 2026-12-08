/*
 * XREFs of ?bCleanDC@XDCOBJ@@QEAAHH@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreRestoreDC
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 */

__int64 __fastcall XDCOBJ::bCleanDC(XDCOBJ *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rcx
  BOOL v8; // r15d
  __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  struct HOBJ__ **v12; // rbx
  struct HPATH__ *v13; // rdx
  char *v14; // rdx
  __int128 *v15; // rcx
  __int64 v16; // rdx
  __int128 *v17; // rax
  __int64 v18; // r8
  __int128 v19; // xmm0
  __int128 *v20; // rcx
  __int128 *v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // rbx
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rbx
  struct HOBJ__ **v28; // rcx
  int v29; // edx
  __int64 v30; // rax
  DC *v31; // rcx
  int v32; // eax
  struct HOBJ__ *v34; // rbx
  struct HOBJ__ *v35; // r14
  DC *v36; // rcx
  struct _DC_ATTR *UserAttr; // rax
  DC *v38; // [rsp+30h] [rbp-C8h] BYREF
  int v39; // [rsp+38h] [rbp-C0h]
  int v40; // [rsp+48h] [rbp-B0h]
  _BYTE v41[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A0h]
  __int64 v43; // [rsp+100h] [rbp+8h] BYREF

  v4 = *(_QWORD *)this;
  v5 = *(_QWORD *)(v4 + 976);
  v6 = *(_DWORD *)(v5 + 152);
  if ( (v6 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v4, *(struct HOBJ__ **)(v5 + 160));
    v4 = *(_QWORD *)this;
  }
  if ( (v6 & 0x2000) != 0 )
  {
    GreDCSelectPen((struct HOBJ__ ***)v4, *(struct HOBJ__ **)(*(_QWORD *)(v4 + 976) + 168LL));
  }
  v7 = *(_QWORD *)this;
  v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 104LL) != 1 || (*(_DWORD *)(v7 + 252) & 1) != 0;
  if ( *(int *)(v7 + 104) > 1 )
  {
    GreRestoreDC(*(struct HOBJ__ **)v7, 1);
  }
  v9 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( *(_QWORD *)(*(_QWORD *)this + 88LL) != *(_QWORD *)(v9 + 6000) )
  {
    SelectPaletteWorker(this, *(struct HOBJ__ **)(v9 + 752), 1);
  }
  if ( *(_DWORD *)(*(_QWORD *)this + 32LL) == 1 )
  {
    v34 = **(struct HOBJ__ ***)this;
    v35 = *(struct HOBJ__ **)(*(_QWORD *)(v9 + 3168) + 168LL);
    XDCOBJ::XDCOBJ((XDCOBJ *)&v38);
    XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v38, v34);
    v36 = v38;
    if ( v38 )
    {
      if ( (*((_DWORD *)v38 + 11) & 2) != 0 )
      {
LABEL_42:
        if ( (*((_DWORD *)v36 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v36);
          v36 = v38;
        }
        if ( v36 )
        {
          hbmSelectBitmapInternal((struct XDCOBJ *)&v38, v35, 1, a2, 1);
        }
        goto LABEL_46;
      }
      if ( !v40 )
      {
        UserAttr = XDCOBJ::GetUserAttr((XDCOBJ *)&v38);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes(v38, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v38 + 3);
          v38 = 0LL;
          goto LABEL_46;
        }
        v36 = v38;
      }
      *((_DWORD *)v36 + 11) |= 2u;
      v36 = v38;
      v39 = 1;
      goto LABEL_42;
    }
LABEL_46:
    XDCOBJ::vUnlockNoNullSet(&v38);
    *(_DWORD *)(*(_QWORD *)this + 36LL) &= ~0x1000u;
  }
  *(_WORD *)(*(_QWORD *)this + 2088LL) = -1;
  v10 = *(_QWORD *)(*(_QWORD *)this + 160LL);
  if ( v10 )
  {
    REGION::vDeleteREGION(v10);
    *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)this + 168LL);
  if ( v11 )
  {
    REGION::vDeleteREGION(v11);
    *(_QWORD *)(*(_QWORD *)this + 168LL) = 0LL;
  }
  v12 = *(struct HOBJ__ ***)this;
  v13 = *(struct HPATH__ **)(*(_QWORD *)this + 200LL);
  if ( v13 )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v41, v13);
    if ( v42 && (*(_DWORD *)(v42 + 84) & 1) == 0 )
    {
      HmgDecrementShareReferenceCountEx(v42, 0LL);
    }
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v41);
    v12[25] = 0LL;
  }
  DEC_SHARE_REF_CNT_LAZY0(*(struct HOBJ__ ***)(*(_QWORD *)this + 136LL));
  DEC_SHARE_REF_CNT_LAZY0(*(struct HOBJ__ ***)(*(_QWORD *)this + 144LL));
  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*(struct HOBJ__ ***)(*(_QWORD *)this + 152LL));
  HmgDecrementShareReferenceCountEx(*(_QWORD *)(*(_QWORD *)this + 96LL), 0LL);
  v14 = *(char **)(*(_QWORD *)this + 296LL);
  if ( v14 && v14 != (char *)(*(_QWORD *)this + 264LL) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v14);
    *(_QWORD *)(*(_QWORD *)this + 296LL) = 0LL;
  }
  v15 = (__int128 *)(v9 + 752);
  v16 = 3LL;
  v17 = (__int128 *)(*(_QWORD *)this + 80LL);
  v18 = 3LL;
  do
  {
    v17 += 8;
    v19 = *v15;
    v15 += 8;
    *(v17 - 8) = v19;
    *(v17 - 7) = *(v15 - 7);
    *(v17 - 6) = *(v15 - 6);
    *(v17 - 5) = *(v15 - 5);
    *(v17 - 4) = *(v15 - 4);
    *(v17 - 3) = *(v15 - 3);
    *(v17 - 2) = *(v15 - 2);
    *(v17 - 1) = *(v15 - 1);
    --v18;
  }
  while ( v18 );
  *v17 = *v15;
  v17[1] = v15[1];
  v20 = *(__int128 **)(*(_QWORD *)this + 976LL);
  v21 = (__int128 *)(v9 + 312);
  do
  {
    v20 += 8;
    v22 = *v21;
    v21 += 8;
    *(v20 - 8) = v22;
    *(v20 - 7) = *(v21 - 7);
    *(v20 - 6) = *(v21 - 6);
    *(v20 - 5) = *(v21 - 5);
    *(v20 - 4) = *(v21 - 4);
    *(v20 - 3) = *(v21 - 3);
    *(v20 - 2) = *(v21 - 2);
    *(v20 - 1) = *(v21 - 1);
    --v16;
  }
  while ( v16 );
  *v20 = *v21;
  v20[1] = v21[1];
  v20[2] = v21[2];
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) |= 0x12001Fu;
  HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 136LL));
  HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 144LL));
  v23 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  if ( qword_1C028CAB8 && (int)qword_1C028CAB8() >= 0 && qword_1C028CAC0 )
  {
    qword_1C028CAC0(this, *(_DWORD *)(v23 + 40) & 1);
  }
  if ( *(_QWORD *)(*(_QWORD *)this + 48LL) == *((_QWORD *)gpDispInfo + 5) )
  {
    **(_DWORD **)(*(_QWORD *)this + 976LL) |= 2u;
  }
  v24 = *(_DWORD *)(*(_QWORD *)this + 252LL);
  v25 = v24 | 1;
  v26 = v24 & 0xFFFFFFFE;
  if ( !v8 )
  {
    v25 = v26;
  }
  *(_DWORD *)(*(_QWORD *)this + 252LL) = v25;
  HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(*(_QWORD *)this + 96LL));
  v27 = *(_QWORD *)(*(_QWORD *)this + 1760LL);
  v43 = 0LL;
  if ( qword_1C028CC48 && (int)qword_1C028CC48() >= 0 && qword_1C028CC50 )
  {
    qword_1C028CC50(&v43, v27);
  }
  *(_QWORD *)(*(_QWORD *)this + 1760LL) = 0LL;
  v28 = *(struct HOBJ__ ***)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    v29 = *((_DWORD *)v28 + 257);
    v30 = 128LL;
  }
  else
  {
    v29 = *((_DWORD *)v28 + 255);
    v30 = 127LL;
  }
  *((_DWORD *)v28 + 298) = v28[v30];
  *((_DWORD *)v28 + 299) = v29;
  DC::vReleaseRao(*(DC **)this);
  v31 = *(DC **)this;
  v32 = *(_DWORD *)(*(_QWORD *)this + 520LL);
  if ( (v32 & 1) != 0 && (v32 & 2) == 0 )
  {
    *((_DWORD *)v31 + 9) |= 0x10u;
    *(_QWORD *)((char *)v31 + 524) = 0LL;
    *((_DWORD *)v31 + 130) = v32 & 0xFFFFFFF8 | 4;
    *(_QWORD *)((char *)v31 + 532) = 0LL;
    DC::vUpdateCachedDPIScaleValue(v31);
  }
  if ( v43 )
  {
    if ( (*(_DWORD *)(v43 + 712) & 0x81) != 0 && qword_1C028CBC8 && (int)qword_1C028CBC8() >= 0 && qword_1C028CBD0 )
    {
      qword_1C028CBD0(&v43);
    }
    RFONTOBJ::vReleaseCache((RFONTOBJ *)&v43);
  }
  return 1LL;
}
