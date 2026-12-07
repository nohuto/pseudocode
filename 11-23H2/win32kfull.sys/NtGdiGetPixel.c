/*
 * XREFs of NtGdiGetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtGdiGetPixel(__int64 a1, LONG a2, LONG a3)
{
  DC *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  struct REGION *v8; // rax
  int IsCMYKColor; // esi
  Gre::Base *v10; // rcx
  __int64 v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  unsigned int v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  char v23; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+74h] [rbp-8Ch]
  _DWORD v25[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  DC *v29[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v32[32]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v33[4]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v34[64]; // [rsp+130h] [rbp+30h] BYREF
  struct _POINTL v35[2]; // [rsp+170h] [rbp+70h] BYREF
  _DWORD v36[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v37[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v38[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v39; // [rsp+1C8h] [rbp+C8h]
  __int64 v40; // [rsp+1E0h] [rbp+E0h]
  int v41; // [rsp+1E8h] [rbp+E8h]
  int v42; // [rsp+210h] [rbp+110h]
  __int64 v43; // [rsp+220h] [rbp+120h]

  v21 = -1;
  DCOBJ::DCOBJ((DCOBJ *)v29, a1);
  v5 = v29[0];
  if ( v29[0] )
  {
    bSpDwmValidateSurface((struct XDCOBJ *)v29, a2, a3, 1, 1);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v32);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v32, (__int64)v29, 0LL) )
    {
      v6 = *((_QWORD *)v29[0] + 62);
      if ( v6 )
      {
        if ( (unsigned int)SrcSurfaceAccessCheck(*((struct SURFACE **)v29[0] + 62)) )
        {
          EXFORMOBJ::vQuickInit((EXFORMOBJ *)v31, (struct XDCOBJ *)v29, 516LL);
          v35[0].x = a2;
          v35[0].y = a3;
          EXFORMOBJ::bXform((EXFORMOBJ *)v31, v35, 1LL);
          v7 = *((_DWORD *)v29[0] + 10) & 1LL;
          v36[0] = v35[0].x + *((_DWORD *)v29[0] + 2 * v7 + 254);
          v36[2] = *((_DWORD *)v29[0] + 2 * v7 + 254) + v35[0].x + 1;
          v36[1] = v35[0].y + *((_DWORD *)v29[0] + 2 * v7 + 255);
          v36[3] = *((_DWORD *)v29[0] + 2 * v7 + 255) + v35[0].y + 1;
          v8 = XDCOBJ::prgnEffRao(v29);
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0;
          v42 = 1;
          v43 = 0LL;
          XCLIPOBJ::vSetup((__int64)v37, (__int64)v8, (__int64)v36, 0LL);
          if ( !ERECTL::bEmpty((ERECTL *)v38) )
          {
            v21 = 0;
            IsCMYKColor = DC::bIsCMYKColor(v29[0]);
            v25[0] = *(_DWORD *)(v6 + 96);
            v26 = 1LL;
            v28 = 1LL;
            v25[1] = 1;
            v27 = 0LL;
            *(_OWORD *)&v35[0].x = 0LL;
            if ( v25[0] == 1 )
            {
              v35[0].x = 7;
              v35[1].x = 8;
            }
            else if ( v25[0] == 2 )
            {
              v35[0].x = 1;
              v35[1].x = 2;
            }
            else
            {
              v35[1].x = 1;
            }
            LODWORD(v20) = 0;
            LODWORD(v19) = 0;
            LODWORD(v18) = 1;
            LODWORD(v17) = 0;
            LODWORD(v16) = 0;
            v22 = 0LL;
            v23 = 0;
            v24 = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v22,
                                 (__int64)v25,
                                 (__int64)&v21,
                                 0LL,
                                 v16,
                                 0LL,
                                 0LL,
                                 v17,
                                 v18,
                                 v19,
                                 v20) )
            {
              v11 = *(_QWORD *)(v6 + 48);
              v35[0].y = 0;
              v35[1].y = 1;
              v12 = Gre::Base::Globals(v10);
              v13 = (*(_DWORD *)(v6 + 112) & 0x400) != 0
                  ? (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, struct _POINTL *, _DWORD *))(v11 + 2816))(
                      (v22 + 24) & -(__int64)(v22 != 0),
                      v6 + 24,
                      0LL,
                      (__int64)v12 + 6896,
                      v35,
                      v36)
                  : ((__int64 (__fastcall *)(__int64, __int64, _QWORD, char *, struct _POINTL *, _DWORD *))EngCopyBits)(
                      (v22 + 24) & -(__int64)(v22 != 0),
                      v6 + 24,
                      0LL,
                      (char *)v12 + 6896,
                      v35,
                      v36);
              if ( v13 && !IsCMYKColor )
              {
                v21 = ulIndexToRGB(*(_QWORD *)(v6 + 128), *((_QWORD *)v29[0] + 11), v21);
              }
            }
            SURFMEM::~SURFMEM((__int64)&v22);
          }
        }
      }
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v32);
    if ( v33[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v33);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v34);
    v5 = v29[0];
  }
  v14 = v21;
  if ( v5 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v29);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v30);
  return v14;
}
