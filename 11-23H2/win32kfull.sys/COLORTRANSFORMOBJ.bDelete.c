/*
 * XREFs of ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GreDeleteColorTransform@@YAHPEAUHDC__@@PEAX@Z
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     XDCOBJ_vCleanupColorTransformWrap
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEAAHXZ
 *     ?bRemoveColorTransform@XDCOBJ@@QEAAHPEAX@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall COLORTRANSFORMOBJ::bDelete(COLORTRANSFORMOBJ *this, struct XDCOBJ *a2)
{
  __int64 *v2; // rax
  unsigned int v3; // edi
  void *v6; // r12
  __int64 v7; // r14
  __int64 v8; // rbx
  Gre::Base *v9; // rcx
  unsigned int (__fastcall *v10)(_QWORD, __int64); // rax
  __int64 v12; // [rsp+28h] [rbp-59h]
  __int128 v13; // [rsp+38h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-39h]
  int v15; // [rsp+50h] [rbp-31h]
  _QWORD v16[4]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v17[40]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+1Fh]
  __int64 v19; // [rsp+A8h] [rbp+27h]
  __int64 v20; // [rsp+E8h] [rbp+67h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    v6 = (void *)*v2;
    LOBYTE(v12) = 14;
    if ( (unsigned int)HmgRemoveObject(*v2, 0LL, 1LL, 1LL, v12, 0LL) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
      if ( v7 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
        v20 = v8;
        if ( v8 )
        {
          if ( (*(_DWORD *)(v8 + 40) & 0x8000) != 0 && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v20) )
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          }
          else
          {
            DLODCOBJ::DLODCOBJ((DLODCOBJ *)v16);
            v19 = 0LL;
            v13 = 0LL;
            v18 = 0LL;
            v16[0] = 0LL;
            v15 = 1;
            if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
            {
              Gre::Base::Globals(v9);
              *(_QWORD *)&v13 = *(_QWORD *)(v8 + 48);
              v14 = v8;
              GreAcquireSemaphore(v13);
              EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v13, 11LL);
            }
            v10 = *(unsigned int (__fastcall **)(_QWORD, __int64))(v8 + 3184);
            if ( v10 )
            {
              if ( v10(*(_QWORD *)(v8 + 1768), v7) || (*(_DWORD *)(v8 + 40) & 0x8000) != 0 )
              {
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
              }
            }
            else
            {
              EngSetLastError(0x57u);
            }
            DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v13);
            if ( v16[0] )
            {
              DLODCOBJ::vUnlock((DLODCOBJ *)v16);
            }
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v17);
          }
        }
      }
      if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 24LL) )
      {
        XDCOBJ::bRemoveColorTransform(a2, v6);
        FreeObject(*((_QWORD *)this + 4), 14LL);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
    return 1;
  }
  return v3;
}
