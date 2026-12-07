/*
 * XREFs of ?SyncDesktopCaptureBits@CChannel@@UEAAJU_LUID@@HHIIW4DXGI_FORMAT@@_KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ??1CPresentStats@CDummyRemotingSwapChain@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?SyncFlushInternal@CChannel@@AEAAJXZ
 */

__int64 __fastcall CChannel::SyncDesktopCaptureBits(
        CChannel *this,
        struct _LUID a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        enum DXGI_FORMAT a7,
        unsigned __int64 a8,
        HANDLE hSourceHandle)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v14; // rax
  const char *v15; // r9
  HANDLE v16; // rdi
  HANDLE v17; // rax
  int v18; // edi
  __int64 v20; // rdx
  unsigned int LastError; // ebx
  __int64 v22; // rdx
  char *EventW; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v24[16]; // [rsp+50h] [rbp-29h] BYREF
  int v25; // [rsp+60h] [rbp-19h] BYREF
  struct _LUID v26; // [rsp+64h] [rbp-15h]
  int v27; // [rsp+6Ch] [rbp-Dh]
  int v28; // [rsp+70h] [rbp-9h]
  unsigned int v29; // [rsp+74h] [rbp-5h]
  unsigned int v30; // [rsp+78h] [rbp-1h]
  enum DXGI_FORMAT v31; // [rsp+7Ch] [rbp+3h]
  _BYTE v32[20]; // [rsp+80h] [rbp+7h] BYREF
  int v33; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+37h]

  EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
  if ( EventW )
  {
    CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v24, this);
    v25 = 269;
    v33 = 0;
    v29 = a5;
    v30 = a6;
    v31 = a7;
    *(_OWORD *)&v32[4] = 0LL;
    *(_QWORD *)v32 = a8;
    v26 = a2;
    v27 = a3;
    v28 = a4;
    CurrentProcess = GetCurrentProcess();
    v14 = GetCurrentProcess();
    if ( DuplicateHandle(v14, EventW, CurrentProcess, (LPHANDLE)&v32[8], 0, 0, 2u) )
    {
      v16 = GetCurrentProcess();
      v17 = GetCurrentProcess();
      if ( DuplicateHandle(v17, hSourceHandle, v16, (LPHANDLE)&v32[16], 0, 0, 2u) )
      {
        v18 = CChannel::SendCommand(this, &v25, 0x38u);
        if ( v18 < 0 )
        {
          v22 = 1964LL;
        }
        else
        {
          v18 = CChannel::SyncFlushInternal(this);
          if ( v18 >= 0 )
          {
            WaitForSingleObject(EventW, 0x1388u);
            CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v24);
            goto LABEL_7;
          }
          v22 = 1965LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
          (const char *)(unsigned int)v18);
        LastError = v18;
LABEL_16:
        CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v24);
        CDummyRemotingSwapChain::CPresentStats::~CPresentStats((void **)&EventW);
        return LastError;
      }
      v20 = 1962LL;
    }
    else
    {
      v20 = 1954LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v20,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
                  v15);
    goto LABEL_16;
  }
LABEL_7:
  if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(EventW);
  }
  return 0LL;
}
