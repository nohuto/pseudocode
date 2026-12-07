/*
 * XREFs of ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreSpDwmSyncCaptureSurfaceBits
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     DwmSyncCaptureSurfaceBits
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall bSpDwmUpdateSurface(
        __int64 a1,
        __int64 a2,
        struct XDCOBJ *a3,
        HSURF a4,
        float a5,
        unsigned int a6,
        unsigned int a7,
        struct ERECTL *a8,
        struct REGION *a9)
{
  __int64 ThreadWin32Thread; // rax
  __int64 CurrentProcessWin32Process; // rax
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  void *v23; // rbx
  int v24; // edi
  PVOID v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  _BYTE *v28; // rsi
  __int64 CurrentProcess; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  __int64 v32; // rbx
  BOOL (__stdcall *v33)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r11
  __int64 v34; // rbx
  __int64 v35; // rax
  BOOL v36; // edi
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  _BYTE v51[4]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v52[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v54; // [rsp+78h] [rbp-88h] BYREF
  char v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+84h] [rbp-7Ch]
  int v57; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h]
  void *v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h] BYREF
  int v63; // [rsp+B8h] [rbp-48h]
  PVOID v64; // [rsp+C0h] [rbp-40h] BYREF
  HSURF v65; // [rsp+C8h] [rbp-38h]
  int v66; // [rsp+D0h] [rbp-30h] BYREF
  int v67; // [rsp+D4h] [rbp-2Ch]
  int v68; // [rsp+D8h] [rbp-28h]
  int v69; // [rsp+DCh] [rbp-24h]
  __int64 v70; // [rsp+E0h] [rbp-20h]
  int v71; // [rsp+E8h] [rbp-18h]
  int v72; // [rsp+ECh] [rbp-14h]
  _QWORD v73[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v74[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v75[32]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v76; // [rsp+130h] [rbp+30h]
  _BYTE v77[32]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v78[4]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v79[64]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v80[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v81[52]; // [rsp+1C4h] [rbp+C4h] BYREF
  __int64 v82; // [rsp+1F8h] [rbp+F8h]
  __int64 v83; // [rsp+210h] [rbp+110h]
  int v84; // [rsp+218h] [rbp+118h]
  int v85; // [rsp+240h] [rbp+140h]
  __int64 v86; // [rsp+250h] [rbp+150h]

  v60 = 0LL;
  v54 = 0LL;
  v55 = 0;
  v56 = 0;
  v66 = 0;
  v69 = 0;
  v72 = 0;
  v65 = a4;
  v53 = 0LL;
  v59 = 0LL;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread || (*(_DWORD *)(ThreadWin32Thread + 328) & 8) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_11;
    }
    if ( !*(_QWORD *)CurrentProcessWin32Process )
    {
      goto LABEL_11;
    }
    if ( a1 )
    {
      goto LABEL_11;
    }
    v14 = *(_DWORD *)(CurrentProcessWin32Process + 288);
    if ( (v14 & 2) != 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 288) = v14 | 2;
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
  {
    v57 = v17;
    v52[0] = 0;
    v61 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_1C0323F2C,
      v16,
      v17,
      (__int64)&v61,
      (__int64)v52,
      (__int64)&v57);
  }
LABEL_11:
  v67 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v68 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v70 = 0LL;
  v71 = 1;
  UserEnterUserCritSecShared();
  v18 = UserReferenceDwmProcess();
  v23 = (void *)UserReferenceDwmApiPort(v20, v19, v21, v22);
  UserLeaveUserCritSec();
  v52[0] = 88;
  if ( v18 && v23 )
  {
    v24 = DwmSyncCaptureSurfaceBits(v23, a1, a5, a6, a7, v67, v68, a2, v52, (unsigned __int64 *)&v53);
  }
  else
  {
    v24 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v23);
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v51);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v78);
  DEVLOCKOBJ::bLock((__int64)v77, (__int64)a3, 0LL);
  if ( (v77[24] & 1) != 0 && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v65 )
  {
    if ( v24 < 0 || (Handle = 0LL, v24 = ObDuplicateObject(v18, v53, 0LL), v24 < 0) )
    {
      v25 = 0LL;
    }
    else
    {
      v64 = 0LL;
      v24 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v64, 0LL);
      v25 = v64;
      ZwClose(Handle);
    }
  }
  else
  {
    v25 = v59;
    v24 = -1073741823;
  }
  UserDereferenceDwmProcess(v18);
  v28 = 0LL;
  if ( v24 >= 0 )
  {
    v53 = 0LL;
    v61 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v27, v26);
    LODWORD(v48) = 2;
    LODWORD(v45) = 0;
    LODWORD(v42) = 2;
    v24 = MmMapViewOfSection(
            (__int64)v25,
            CurrentProcess,
            (__int64)&v60,
            0LL,
            0LL,
            (__int64)&v53,
            (__int64)&v61,
            v42,
            v45,
            v48);
    if ( v24 >= 0 )
    {
      LODWORD(v50) = 0;
      LODWORD(v49) = 0;
      LODWORD(v46) = 1;
      LODWORD(v43) = 0;
      LODWORD(Object) = 0;
      v66 = 6;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v54,
                            (__int64)&v66,
                            v60,
                            0LL,
                            (__int64)Object,
                            0LL,
                            0LL,
                            v43,
                            v46,
                            v49,
                            v50) )
      {
        v24 = -1073741823;
        goto LABEL_52;
      }
      LODWORD(v47) = 1;
      LODWORD(v44) = 512;
      LODWORD(v41) = 0;
      LODWORD(HandleInformation) = 0;
      v63 = 0;
      v62 = 0LL;
      LODWORD(Objecta) = 0;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                           (__int64)&v62,
                           8LL,
                           0LL,
                           0LL,
                           (__int64)Objecta,
                           (__int64)HandleInformation,
                           v41,
                           v44,
                           v47) )
      {
        v30 = v54;
        v63 = 1;
        *(_QWORD *)&v52[1] = *(_QWORD *)(v54 + 128);
        if ( *(_QWORD *)&v52[1] )
        {
          XEPALOBJ::vUnrefPalette((__int64)&v52[1]);
          v30 = v54;
        }
        *(_QWORD *)(v30 + 128) = v62;
        if ( v62 )
        {
          INC_SHARE_REF_CNT(v62);
        }
      }
      else
      {
        v24 = -1073741823;
      }
      PALMEMOBJ::~PALMEMOBJ((__int64)&v62);
    }
    if ( v24 >= 0 )
    {
      SURFREF::SURFREF((SURFREF *)v75, (__int64)v65);
      v31 = v76;
      if ( v76 && *(_DWORD *)(v76 + 96) == 6 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
        v74[0] = 0LL;
        *(_QWORD *)&v52[1] = v32;
        SURFREFVIEW::bMap((__int64)v74, (v54 + 24) & ((unsigned __int128)-(__int128)v54 >> 64));
        v73[0] = 0LL;
        SURFREFVIEW::bMap((__int64)v73, (v76 + 24) & ((unsigned __int128)-(__int128)v76 >> 64));
        if ( v74[0] && v73[0] )
        {
          v83 = 0LL;
          v84 = 0;
          v85 = 1;
          v86 = 0LL;
          v82 = 0LL;
          if ( a9 )
          {
            XCLIPOBJ::vSetup((__int64)v80, (__int64)a9, (__int64)a8, 0LL);
            v28 = v80;
          }
          if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v52[1]) )
          {
            v33 = RedirCopyBits;
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
          {
            v33 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v32 + 2816);
          }
          else
          {
            v33 = EngCopyBits;
          }
          if ( !v28 || !ERECTL::bEmpty((ERECTL *)v81) )
          {
            *(_QWORD *)&v52[1] = 0LL;
            ((void (__fastcall *)(unsigned __int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, _DWORD *))v33)(
              -(__int64)(v76 != 0) & (v76 + 24),
              (v54 + 24) & -(__int64)(v54 != 0),
              v28,
              0LL,
              a8,
              &v52[1]);
          }
        }
        SURFREFVIEW::bUnMap((__int64)v73);
        SURFREFVIEW::bUnMap((__int64)v74);
        v31 = v76;
      }
      if ( v31 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v75);
    }
  }
LABEL_52:
  if ( a9 )
  {
    REGION::vDeleteREGION(a9);
  }
  v34 = v60;
  if ( v60 )
  {
    v35 = PsGetCurrentProcess(v27, v26);
    MmUnmapViewOfSection(v35, v34);
  }
  if ( v25 )
  {
    ObfDereferenceObject(v25);
  }
  v36 = v24 >= 0;
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v77);
  if ( v78[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v78);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v79);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v51);
  SURFMEM::~SURFMEM((__int64)&v54);
  return v36;
}
