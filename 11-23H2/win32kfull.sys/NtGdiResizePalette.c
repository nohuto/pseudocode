/*
 * XREFs of NtGdiResizePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0MDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1MDCOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?bSwap@XEPALOBJ@@QEAAHPEAPEAVPALETTE@@KK@Z
 *     ?bValid@RFONTOBJ@@QEBAHXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vCopyEntriesFrom@XEPALOBJ@@QEAAXV1@@Z
 *     ?vDontUnlockDC@XDCOBJ@@QEAAXXZ
 *     ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_138830138__private_IsEnabledDeviceUsage
 */

__int64 __fastcall NtGdiResizePalette(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  int v4; // ecx
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rdi
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // rbx
  __int64 *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  struct PALETTE *v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+60h] [rbp-A0h]
  __int64 *v24; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+70h] [rbp-90h]
  _BYTE v26[8]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v29[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v30[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v31[5]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v32[96]; // [rsp+110h] [rbp+10h] BYREF

  if ( a2 - 1 > 0x3FF )
  {
    return 0LL;
  }
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v21, a1);
  if ( v21 )
  {
    if ( !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v21) )
    {
      v4 = *((_DWORD *)v21 + 6);
      if ( (v4 & 0x100) != 0 )
      {
        if ( (v4 & 0x800) != 0 && a2 != 256 )
        {
          EPALOBJ::~EPALOBJ((EPALOBJ *)&v21);
          return 0LL;
        }
        if ( (unsigned int)Feature_138830138__private_IsEnabledDeviceUsage() )
        {
          ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v32);
          v12 = Gre::Base::Globals(v11);
          SEMOBJ::SEMOBJ((SEMOBJ *)v26, *((_QWORD *)v12 + 5));
          v25 = 0;
          LODWORD(v20) = 1;
          LODWORD(v19) = 1280;
          LODWORD(v18) = 0;
          LODWORD(v17) = 0;
          LODWORD(v16) = 0;
          v24 = 0LL;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v24, 1LL, a2, 0LL, v16, v17, v18, v19, v20) )
          {
            XEPALOBJ::vCopyEntriesFrom((__int64 *)&v24, (__int64)v21);
            *((_DWORD *)v24 + 6) = *((_DWORD *)v21 + 6);
            v24[5] = *((_QWORD *)v21 + 5);
            v24[6] = *((_QWORD *)v21 + 6);
            *((_DWORD *)v24 + 14) = *((_DWORD *)v21 + 14);
            XEPALOBJ::vComputeCallTables((__int64)&v24);
            MLOCKFAST::MLOCKFAST((MLOCKFAST *)v27);
            v13 = v24[5];
            while ( v13 )
            {
              MDCOBJ::MDCOBJ((MDCOBJ *)v28, v13);
              if ( !RFONTOBJ::bValid((RFONTOBJ *)v28) )
              {
                goto LABEL_39;
              }
              if ( *(_WORD *)(v28[0] + 12LL) > 1u )
              {
                TraceLoggingWriteUnsupportedGdiUsage(
                  5,
                  *((unsigned int *)v21 + 6),
                  *(unsigned __int16 *)(v28[0] + 12LL),
                  0LL,
                  0LL);
LABEL_39:
                MDCOBJ::~MDCOBJ((MDCOBJ *)v28);
                goto LABEL_47;
              }
              v13 = *(_QWORD *)(v28[0] + 984LL);
              XDCOBJ::vDontUnlockDC((XDCOBJ *)v28);
              MDCOBJ::~MDCOBJ((MDCOBJ *)v28);
            }
            XEPALOBJ::vMakeNoXlate((__int64)&v21);
            XEPALOBJ::vUpdateTime((XEPALOBJ *)&v21);
            v3 = XEPALOBJ::bSwap(&v24, &v21);
            if ( v3 )
            {
              v13 = v24[5];
              while ( v13 )
              {
                MDCOBJA::MDCOBJA((MDCOBJA *)v29, v13);
                if ( !RFONTOBJ::bValid((RFONTOBJ *)v29) )
                {
                  XDCOBJ::vAltUnlockNoNullSet(v29);
                  break;
                }
                v14 = v29[0];
                v29[0][11] = (__int64)v21;
                *((_DWORD *)v14 + 79) |= 0xFu;
                v13 = v14[123];
                XDCOBJ::vAltUnlockNoNullSet(v29);
              }
            }
LABEL_47:
            v15 = v24[5];
            while ( v15 != v13 )
            {
              MDCOBJ::MDCOBJ((MDCOBJ *)v31, v15);
              _InterlockedDecrement((volatile signed __int32 *)(v31[0] + 12LL));
              v15 = *(_QWORD *)(v31[0] + 984LL);
              MDCOBJ::~MDCOBJ((MDCOBJ *)v31);
            }
            MLOCKFAST::~MLOCKFAST((MLOCKFAST *)v27);
          }
          PALMEMOBJ::~PALMEMOBJ((__int64)&v24);
          SEMOBJ::~SEMOBJ((SEMOBJ *)v26);
          ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v32);
        }
        else
        {
          v23 = 0;
          LODWORD(v20) = 1;
          LODWORD(v19) = 1280;
          LODWORD(v18) = 0;
          LODWORD(v17) = 0;
          LODWORD(v16) = 0;
          v22 = 0LL;
          if ( (unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v22, 1LL, a2, 0LL, v16, v17, v18, v19, v20) )
          {
            v7 = Gre::Base::Globals(v6);
            SEMOBJ::SEMOBJ((SEMOBJ *)v27, *((_QWORD *)v7 + 5));
            XEPALOBJ::vCopyEntriesFrom((__int64 *)&v22, (__int64)v21);
            *((_DWORD *)v22 + 6) = *((_DWORD *)v21 + 6);
            v22[5] = *((_QWORD *)v21 + 5);
            v22[6] = *((_QWORD *)v21 + 6);
            *((_DWORD *)v22 + 14) = *((_DWORD *)v21 + 14);
            XEPALOBJ::vComputeCallTables((__int64)&v22);
            MLOCKFAST::MLOCKFAST((MLOCKFAST *)v26);
            v8 = v22[5];
            while ( v8 )
            {
              MDCOBJ::MDCOBJ((MDCOBJ *)v28, v8);
              if ( !RFONTOBJ::bValid((RFONTOBJ *)v28) )
              {
                goto LABEL_18;
              }
              if ( *(_WORD *)(v28[0] + 12LL) > 1u )
              {
                TraceLoggingWriteUnsupportedGdiUsage(
                  5,
                  *((unsigned int *)v21 + 6),
                  *(unsigned __int16 *)(v28[0] + 12LL),
                  0LL,
                  0LL);
LABEL_18:
                MDCOBJ::~MDCOBJ((MDCOBJ *)v28);
                goto LABEL_26;
              }
              v8 = *(_QWORD *)(v28[0] + 984LL);
              XDCOBJ::vDontUnlockDC((XDCOBJ *)v28);
              MDCOBJ::~MDCOBJ((MDCOBJ *)v28);
            }
            XEPALOBJ::vMakeNoXlate((__int64)&v21);
            XEPALOBJ::vUpdateTime((XEPALOBJ *)&v21);
            v3 = XEPALOBJ::bSwap(&v22, &v21);
            if ( v3 )
            {
              v8 = v22[5];
              while ( v8 )
              {
                MDCOBJA::MDCOBJA((MDCOBJA *)v29, v8);
                if ( !RFONTOBJ::bValid((RFONTOBJ *)v29) )
                {
                  XDCOBJ::vAltUnlockNoNullSet(v29);
                  break;
                }
                v9 = v29[0];
                v29[0][11] = (__int64)v21;
                *((_DWORD *)v9 + 79) |= 0xFu;
                v8 = v9[123];
                XDCOBJ::vAltUnlockNoNullSet(v29);
              }
            }
LABEL_26:
            v10 = v22[5];
            while ( v10 != v8 )
            {
              MDCOBJ::MDCOBJ((MDCOBJ *)v30, v10);
              _InterlockedDecrement((volatile signed __int32 *)(v30[0] + 12LL));
              v10 = *(_QWORD *)(v30[0] + 984LL);
              MDCOBJ::~MDCOBJ((MDCOBJ *)v30);
            }
            MLOCKFAST::~MLOCKFAST((MLOCKFAST *)v26);
            SEMOBJ::~SEMOBJ((SEMOBJ *)v27);
          }
          PALMEMOBJ::~PALMEMOBJ((__int64)&v22);
        }
      }
    }
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v21);
  return v3;
}
