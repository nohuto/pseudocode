/*
 * XREFs of ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callers:
 *     ?GreCreateColorTransform@@YAPEAXPEAUHDC__@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bAddColorTransform@XDCOBJ@@QEAAHPEAX@Z
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

struct HOBJ__ *__fastcall COLORTRANSFORMOBJ::hCreate(
        COLORTRANSFORMOBJ *this,
        struct XDCOBJ *a2,
        struct tagLOGCOLORSPACEW *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        void *a8,
        unsigned int a9)
{
  struct HOBJ__ *v9; // rdi
  __int64 v10; // rsi
  __int64 v14; // rbx
  struct OBJECT *Object; // r15
  __int64 v16; // r8
  Gre::Base *v17; // rcx
  int v18; // eax
  __int64 (__fastcall *v19)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD); // r10
  _QWORD v21[4]; // [rsp+50h] [rbp-A9h] BYREF
  __int64 v22; // [rsp+70h] [rbp-89h]
  _QWORD v23[4]; // [rsp+78h] [rbp-81h] BYREF
  _BYTE v24[40]; // [rsp+98h] [rbp-61h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-39h]
  __int64 v26; // [rsp+C8h] [rbp-31h]
  _BYTE v27[32]; // [rsp+D8h] [rbp-21h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-1h]

  v9 = 0LL;
  v10 = 0LL;
  v14 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( v14 )
  {
    Object = (struct OBJECT *)AllocateObject(32LL, 14LL, 0LL);
    if ( Object )
    {
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v27);
      LOBYTE(v16) = 14;
      v9 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v27, Object, v16, 2);
      if ( v9 )
      {
        *((_QWORD *)this + 4) = Object;
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v23);
        LODWORD(v22) = 1;
        v26 = 0LL;
        v25 = 0LL;
        v23[0] = 0LL;
        v18 = *(_DWORD *)(v14 + 40);
        *(_OWORD *)&v21[1] = 0LL;
        if ( (v18 & 1) != 0 )
        {
          Gre::Base::Globals(v17);
          v21[1] = *(_QWORD *)(v14 + 48);
          v21[3] = v14;
          GreAcquireSemaphore(v21[1]);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v21[1], 11LL);
        }
        v19 = *(__int64 (__fastcall **)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD))(v14 + 3176);
        if ( v19 )
        {
          v10 = v19(*(_QWORD *)(v14 + 1768), a3, a4, a5, a6, a7, a8, a9, 0);
          if ( v10 )
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = v10;
            XDCOBJ::bAddColorTransform(a2, v9);
          }
        }
        else
        {
          EngSetLastError(0x57u);
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v21[1]);
        if ( v23[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v23);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
      }
      if ( v28 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 12));
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
      if ( v9 )
      {
        if ( !v10 )
        {
          *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          COLORTRANSFORMOBJ::bDelete(this, a2);
          return 0LL;
        }
      }
      else
      {
        FreeObject((__int64)Object, 14LL);
      }
    }
    else
    {
      EngSetLastError(8u);
    }
  }
  return v9;
}
