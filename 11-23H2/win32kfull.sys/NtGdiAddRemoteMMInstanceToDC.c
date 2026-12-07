/*
 * XREFs of NtGdiAddRemoteMMInstanceToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAU_FONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?Globals@Full@Gre@@YAAEAUSESSION_GLOBALS@12@XZ
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAU_FONTFILEVIEW@@@Z
 *     __security_check_cookie
 *     Feature_2052566331__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 *     PALLOCMEM
 *     TraceGreAcquireSemaphoreEx
 *     TraceGreReleaseSemaphore
 *     vUnmapRemoteFonts
 */

__int64 __fastcall NtGdiAddRemoteMMInstanceToDC(__int64 a1, char *Src, size_t Size)
{
  size_t v3; // rdi
  unsigned int v6; // r14d
  int IsEnabledDeviceUsage; // eax
  _BOOL8 v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  int BaseUFIBits; // ebx
  Gre::Full *v12; // rcx
  struct Gre::Full::SESSION_GLOBALS *v13; // rax
  __int64 v14; // rax
  struct _FONTFILEVIEW **v15; // r8
  struct _FONTFILEVIEW *v16; // rax
  struct Gre::Base::SESSION_GLOBALS *v17; // rdi
  int v18; // ebx
  Gre::Full *v19; // rcx
  struct Gre::Full::SESSION_GLOBALS *v20; // rax
  __int64 v21; // rax
  struct _FONTFILEVIEW **v22; // r8
  struct _FONTFILEVIEW *v23; // rax
  int v24; // [rsp+40h] [rbp-158h] BYREF
  _BYTE v25[24]; // [rsp+48h] [rbp-150h] BYREF
  __int128 v26; // [rsp+60h] [rbp-138h] BYREF
  __int128 v27; // [rsp+70h] [rbp-128h]
  __int128 v28; // [rsp+80h] [rbp-118h]
  __int128 v29; // [rsp+90h] [rbp-108h]
  __int128 v30; // [rsp+A0h] [rbp-F8h]
  __int128 v31; // [rsp+B0h] [rbp-E8h]
  __int128 v32; // [rsp+C0h] [rbp-D8h]
  __int128 v33; // [rsp+D0h] [rbp-C8h]
  _QWORD v34[8]; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v35[8]; // [rsp+120h] [rbp-78h] BYREF
  struct tagDESIGNVECTOR v36; // [rsp+128h] [rbp-70h] BYREF

  v3 = (unsigned int)Size;
  memset_0(v35, 0, 0x50uLL);
  v6 = 0;
  v24 = 0;
  memset_0(&v26, 0, 0x80uLL);
  DCOBJ::DCOBJ((DCOBJ *)v34, a1);
  if ( !v34[0] )
  {
    DCOBJ::~DCOBJ((DCOBJ *)v34);
    return 0LL;
  }
  if ( (*(_DWORD *)(v34[0] + 36LL) & 1) == 0 && (unsigned int)v3 <= 0x50 )
  {
    if ( (_DWORD)v3 && ((unsigned __int64)&Src[v3] > MmUserProbeAddress || &Src[v3] < Src) )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v35, Src, v3);
    if ( v36.dvNumAxes <= 0x10 )
    {
      IsEnabledDeviceUsage = Feature_2052566331__private_IsEnabledDeviceUsage();
      v9 = IsEnabledDeviceUsage != 0;
      if ( IsEnabledDeviceUsage )
      {
        v10 = Gre::Base::Globals((Gre::Base *)v9);
        GreAcquireSemaphore(*((_QWORD *)v10 + 6));
        TraceGreAcquireSemaphoreEx((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v10 + 6), 14LL);
        BaseUFIBits = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v35, (struct _FONTFILEVIEW *)&v26);
        TraceGreReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v10 + 6));
        GreReleaseSemaphoreInternal(*((_QWORD *)v10 + 6));
        if ( BaseUFIBits )
        {
          v13 = Gre::Full::Globals(v12);
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v25, *((struct PFT **)v13 + 2534));
          v14 = PALLOCMEM(0x88u, 1986422343LL);
          v15 = (struct _FONTFILEVIEW **)v14;
          if ( v14 )
          {
            v24 = 1;
            v16 = (struct _FONTFILEVIEW *)(v14 + 8);
            *v15 = v16;
            *(_OWORD *)v16 = v26;
            *((_OWORD *)v16 + 1) = v27;
            *((_OWORD *)v16 + 2) = v28;
            *((_OWORD *)v16 + 3) = v29;
            *((_OWORD *)v16 + 4) = v30;
            *((_OWORD *)v16 + 5) = v31;
            *((_OWORD *)v16 + 6) = v32;
            *((_OWORD *)v16 + 7) = v33;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts((PUBLIC_PFTOBJ *)v25, (struct XDCOBJ *)v34, v15, 1u, &v36, 0LL, &v24);
            if ( !v6 )
            {
              if ( v24 )
              {
                vUnmapRemoteFonts((__int64)&v26);
              }
            }
            goto LABEL_21;
          }
          vUnmapRemoteFonts((__int64)&v26);
LABEL_19:
          v6 = 0;
        }
      }
      else
      {
        v17 = Gre::Base::Globals((Gre::Base *)v9);
        GreAcquireSemaphore(*((_QWORD *)v17 + 6));
        TraceGreAcquireSemaphoreEx((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v17 + 6), 14LL);
        v18 = GreGetBaseUFIBits((struct _UNIVERSAL_FONT_ID *)v35, (struct _FONTFILEVIEW *)&v26);
        TraceGreReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v17 + 6));
        GreReleaseSemaphoreInternal(*((_QWORD *)v17 + 6));
        if ( v18 )
        {
          v20 = Gre::Full::Globals(v19);
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v25, *((struct PFT **)v20 + 2534));
          v21 = PALLOCMEM(0x88u, 1986422343LL);
          v22 = (struct _FONTFILEVIEW **)v21;
          if ( v21 )
          {
            v24 = 0;
            v23 = (struct _FONTFILEVIEW *)(v21 + 8);
            *v22 = v23;
            *((_QWORD *)&v31 + 1) = 0LL;
            DWORD1(v32) = 0;
            *(_OWORD *)v23 = v26;
            *((_OWORD *)v23 + 1) = v27;
            *((_OWORD *)v23 + 2) = v28;
            *((_OWORD *)v23 + 3) = v29;
            *((_OWORD *)v23 + 4) = v30;
            *((_OWORD *)v23 + 5) = v31;
            *((_OWORD *)v23 + 6) = v32;
            *((_OWORD *)v23 + 7) = v33;
            v6 = PUBLIC_PFTOBJ::bLoadRemoteFonts((PUBLIC_PFTOBJ *)v25, (struct XDCOBJ *)v34, v22, 1u, &v36, 0LL, &v24);
            goto LABEL_21;
          }
          goto LABEL_19;
        }
      }
    }
  }
LABEL_21:
  DCOBJ::~DCOBJ((DCOBJ *)v34);
  return v6;
}
