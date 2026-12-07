/*
 * XREFs of GreEnumFonts
 * Callers:
 *     NtGdiEnumFonts
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVDCOBJ@@PEAKPEAX@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreEnumFonts(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        Gre::Base *a4,
        int a5,
        unsigned int *a6,
        struct FHOBJ *a7)
{
  struct FHOBJ *v7; // r14
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rsi
  int v14; // edx
  int v15; // eax
  int v16; // eax
  struct PFF *v17; // rax
  Gre::Base *v18; // rcx
  __int64 v19; // rdx
  unsigned __int8 v20; // al
  struct Gre::Base::SESSION_GLOBALS *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // ebx
  _DWORD v25[5]; // [rsp+68h] [rbp-A0h] BYREF
  int v26; // [rsp+7Ch] [rbp-8Ch]
  int v27; // [rsp+80h] [rbp-88h]
  int v28; // [rsp+84h] [rbp-84h]
  int v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+8Ch] [rbp-7Ch]
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v32[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v34[16]; // [rsp+D8h] [rbp-30h] BYREF
  struct PFF *v35; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v36; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v37; // [rsp+108h] [rbp+0h] BYREF
  __int64 *v38; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v39; // [rsp+128h] [rbp+20h] BYREF

  v7 = a7;
  if ( !a7 )
  {
    *a6 = 0;
  }
  DCOBJ::DCOBJ((DCOBJ *)v32, a1);
  if ( !v32[0] )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v32);
    return 0LL;
  }
  a7 = *(struct FHOBJ **)(v32[0] + 48LL);
  if ( (*((_DWORD *)a7 + 10) & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts((PDEVOBJ *)&a7);
  }
  v13 = Gre::Base::Globals(v11);
  v31 = *((_QWORD *)v13 + 6);
  GreAcquireSemaphore(v31);
  v30 = a5;
  v29 = 0;
  v25[3] = 0;
  v14 = *((_DWORD *)a7 + 527);
  if ( v14 )
  {
    v27 = 0;
    v26 = 1;
    if ( v14 == 4 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v27 = 1;
  }
  v26 = 0;
LABEL_11:
  if ( (*(_DWORD *)(*(_QWORD *)(v32[0] + 976LL) + 236LL) & 1) != 0
    || (v15 = *((_DWORD *)a7 + 10), v25[0] = 0, (v15 & 1) == 0) )
  {
    v25[0] = 1;
  }
  v25[1] = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&a7);
  v25[2] = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&a7);
  v16 = *((_BYTE *)v13 + 164) & 1;
  v28 = a3 & 0x200;
  v25[4] = v16;
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v34);
  v17 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v34, *(_QWORD *)(v32[0] + 48LL), 0LL);
  if ( !v17
    || (v35 = v17,
        v37 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v18) + 32) + 20272LL),
        v36 = (__int64 *)*((_QWORD *)v13 + 796),
        (v20 = EnumDeviceAndEngine(
                 a4,
                 v19,
                 a2,
                 (struct _EFFILTER_INFO *)v25,
                 (struct PUBLIC_PFTOBJ *)&v37,
                 &v36,
                 (struct PFFOBJ *)&v35,
                 (struct PDEVOBJ *)&a7,
                 (struct DCOBJ *)v32,
                 a6,
                 v7)) == 0) )
  {
    v21 = Gre::Base::Globals(v18);
    v23 = *(_QWORD *)(SGDGetSessionState(v22) + 32);
    v38 = (__int64 *)*((_QWORD *)v21 + 796);
    v39 = *(__int64 **)(v23 + 20272);
    v20 = EnumEngineOnly(a4, (__int64)v39, a2, (struct _EFFILTER_INFO *)v25, &v39, &v38, (struct DCOBJ *)v32, a6, v7);
  }
  v24 = v20;
  SEMOBJ::vUnlock((SEMOBJ *)&v31);
  if ( v32[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v32);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v33);
  return v24;
}
