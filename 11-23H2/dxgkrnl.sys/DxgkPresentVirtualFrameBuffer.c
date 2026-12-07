/*
 * XREFs of ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkPresentVirtualFrameBuffer(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4)
{
  unsigned int v5; // r14d
  unsigned int v6; // edi
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rbx
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct DXGDEVICE **v16; // rsi
  unsigned int v17; // edi
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // r8
  struct DXGCONTEXT *v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGHWQUEUE *v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v33[88]; // [rsp+E8h] [rbp-18h] BYREF

  v5 = a2;
  v6 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26[0] = 0LL;
  v27 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30, v6, Current, v26, 0, 1);
  v16 = (struct DXGDEVICE **)v26[0];
  if ( v26[0] )
  {
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29, v5, v10, &v27, 0);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGGLOBAL *)((char *)Global + 1632), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
    v19 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 189);
    v20 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 376);
    if ( v19 || v20 != 1 )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 405) != 4 )
      {
        v21 = (__int64)v16[2];
        v22 = *(_QWORD *)(v21 + 1880);
        if ( v22 == *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26, v16[2]);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, v21, 1, v23, 0);
          v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
          v17 = v24;
          if ( v24 < 0 )
          {
            WdLogSingleEntry2(4LL, v24, v21);
            COREACCESS::~COREACCESS((COREACCESS *)v33);
            COREACCESS::~COREACCESS((COREACCESS *)v32);
            if ( v26[0] )
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
            }
            goto LABEL_18;
          }
          if ( !*(_BYTE *)(v21 + 1936) )
          {
            LOBYTE(v25) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 2928)
                                                                                              + 736LL)
                                                                                  + 8LL)
                                                                      + 560LL))(
              *(_QWORD *)(v21 + 800),
              3LL,
              v25,
              4294967293LL);
            *(_BYTE *)(v21 + 1936) = 1;
          }
          COREACCESS::~COREACCESS((COREACCESS *)v33);
          COREACCESS::~COREACCESS((COREACCESS *)v32);
          if ( v26[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
          }
        }
      }
      v17 = PresentCddShadowBuffer((struct DXGCONTEXT *)v16, v27, a3);
    }
    else
    {
      v17 = -1073741823;
    }
LABEL_18:
    if ( v28[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v28);
    }
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
    goto LABEL_21;
  }
  v17 = 0;
LABEL_21:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30);
  return v17;
}
