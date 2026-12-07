/*
 * XREFs of NtTokenManagerCreateFlipObjectTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlipManagerTokenInitInfo@@QEAA@XZ
 *     ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAX_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtTokenManagerCreateFlipObjectTokenHandle(
        void *a1,
        __int64 *a2,
        int a3,
        unsigned int a4,
        struct FlipPropertyItem *a5,
        HANDLE *a6,
        _QWORD *a7,
        _OWORD *a8)
{
  __int64 v11; // r14
  int v12; // edi
  struct DXGGLOBAL *Global; // rax
  int ProducerTokenInitInfo; // eax
  __int64 v15; // r9
  struct DXGGLOBAL *v16; // rax
  unsigned __int64 v18; // [rsp+50h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-B8h]
  __int128 v21; // [rsp+68h] [rbp-B0h]
  __int128 v22; // [rsp+78h] [rbp-A0h] BYREF
  char v23; // [rsp+88h] [rbp-90h]
  __int64 v24; // [rsp+90h] [rbp-88h]
  __int64 v25; // [rsp+98h] [rbp-80h]
  __int64 v26; // [rsp+A0h] [rbp-78h]
  __int64 v27; // [rsp+A8h] [rbp-70h]
  __int128 v28; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+C0h] [rbp-58h]
  __int128 v30; // [rsp+D0h] [rbp-48h]

  Handle = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v11 = 0LL;
  v20 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v21 = 0LL;
  KeEnterCriticalRegion();
  if ( a6 )
  {
    if ( a2 )
    {
      if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
      {
        a2 = (__int64 *)MmUserProbeAddress;
      }
      v11 = *a2;
      v20 = *a2;
    }
    Global = DXGGLOBAL::GetGlobal();
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*((_QWORD *)Global + 38069) + 456LL))(
            0x80000000LL,
            &v18);
    if ( v12 >= 0 )
    {
      ProducerTokenInitInfo = FlipManagerCreateProducerTokenInitInfo(
                                a1,
                                a3 != 0,
                                v11,
                                a4,
                                a5,
                                (struct FlipManagerTokenInitInfo *)&v22);
      v12 = ProducerTokenInitInfo;
      if ( ProducerTokenInitInfo >= 0 )
      {
        if ( v25 )
        {
          if ( !v23 )
          {
            ProducerTokenInitInfo = -1073741811;
          }
          v12 = ProducerTokenInitInfo;
        }
        if ( v12 >= 0 )
        {
          if ( v26 )
          {
            *(_QWORD *)&v21 = *(_QWORD *)(v26 + 28);
            *((_QWORD *)&v21 + 1) = *(_QWORD *)(v26 + 40);
          }
          LODWORD(v28) = 48;
          *((_QWORD *)&v28 + 1) = 0LL;
          DWORD2(v29) = 0;
          *(_QWORD *)&v29 = 0LL;
          v30 = v18;
          v12 = DxgkCompositionObject::Create(
                  0LL,
                  (__int64)&v28,
                  3u,
                  v15,
                  5,
                  144,
                  (__int64 (__fastcall *)(PVOID, __int64, char *))FlipManagerTokenObject::ObjectInit,
                  (__int64)&v22,
                  &Handle);
          if ( v12 >= 0 )
          {
            if ( a7 )
            {
              if ( a7 + 1 < a7 || (unsigned __int64)(a7 + 1) > MmUserProbeAddress )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
              *a7 = v24;
            }
            if ( a8 )
            {
              if ( a8 + 1 < a8 || (unsigned __int64)(a8 + 1) > MmUserProbeAddress )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
              *a8 = v21;
            }
            if ( a6 + 1 < a6 || (unsigned __int64)(a6 + 1) > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            *a6 = Handle;
            Handle = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
  if ( v18 )
  {
    v16 = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(unsigned __int64))(*((_QWORD *)v16 + 38069) + 576LL))(v18);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  KeLeaveCriticalRegion();
  FlipManagerTokenInitInfo::~FlipManagerTokenInitInfo((FlipManagerTokenInitInfo *)&v22);
  return (unsigned int)v12;
}
