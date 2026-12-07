/*
 * XREFs of ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 * Callers:
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     GreCreateRectRgnIndirect
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 *     ?hSetup@ENTRYOBJ@@SAPEAUHOBJ__@@PEAVOBJECT@@EGI@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?TrackObjectReferenceInitialization@@YAXW4ReferenceTrackerCountedType@@PEAXI@Z
 *     _tlgKeywordOn
 *     EtwTraceGdiCreateHandle
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     HmgIncProcessHandleCountExFast
 *     W32GetCurrentThread
 */

struct HOBJ__ *__fastcall HmgInsertObjectInternal(void *a1, unsigned __int16 a2, char a3)
{
  struct HOBJ__ *v6; // r12
  unsigned __int64 v7; // rdi
  __int64 CurrentThread; // rax
  __int64 v9; // rcx
  struct _W32THREAD *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdx
  char v13; // r8
  int v14; // eax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v15; // rdx
  __int64 v16; // rcx
  int EtwGdiHandleType; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  struct Gre::Base::SESSION_GLOBALS *v21[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  CurrentThread = W32GetCurrentThread();
  v10 = (struct _W32THREAD *)CurrentThread;
  if ( CurrentThread )
  {
    v9 = *(_QWORD *)(CurrentThread + 72);
    if ( v9 )
    {
      LODWORD(v7) = *(_DWORD *)(v9 + 8);
    }
  }
  v11 = *(_QWORD *)(SGDGetSessionState(v9) + 24);
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)v21, (struct Gre::Base::SESSION_GLOBALS *)v11);
  if ( (a2 & 8) != 0
    || (!IsGlobalsOptimizationFeatureEnabled()
      ? (v14 = HmgIncProcessHandleCountEx(v7, v12, 0))
      : (v14 = HmgIncProcessHandleCountExFast((struct Gre::Base::SESSION_GLOBALS *)v11, v7, v13, 0)),
        v14) )
  {
    v22 = 0;
    if ( HmgpAcquireHandleIndex((GdiHandleManager **)v11, v10, &v22) )
    {
      v6 = ENTRYOBJ::hSetup((struct OBJECT *)a1, a3, a2, v22);
      if ( a3 == 5 )
      {
        v15 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 85);
        v16 = 0LL;
      }
      else
      {
        if ( a3 != 16 )
        {
LABEL_15:
          if ( (a2 & 8) != 0 )
          {
            LODWORD(v7) = 0;
          }
          EtwGdiHandleType = GetEtwGdiHandleType(a3);
          EtwTraceGdiCreateHandle((__int64)v6, EtwGdiHandleType, v7);
          goto LABEL_25;
        }
        v15 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 17);
        v16 = 2LL;
      }
      TrackObjectReferenceInitialization(v16, v15, *((_DWORD *)a1 + 2));
      goto LABEL_15;
    }
    if ( (a2 & 8) == 0 )
    {
      HmgDecProcessHandleCount(v7);
    }
    if ( !*(_BYTE *)(v11 + 8096)
      && *(_DWORD *)(*(_QWORD *)(v11 + 8008) + 4LL) >= *(_DWORD *)(*(_QWORD *)(v11 + 8008) + 8LL) )
    {
      *(_BYTE *)(v11 + 8096) = 1;
      if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
      {
        v22 = *(_DWORD *)(v11 + 1904);
        v23 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1C027E3D8,
          byte_1C024E1A3,
          v18,
          v19,
          (__int64)&v22,
          (__int64)&v23);
      }
    }
  }
LABEL_25:
  MLOCKFAST::~MLOCKFAST(v21);
  return v6;
}
