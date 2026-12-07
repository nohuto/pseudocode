/*
 * XREFs of ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 * Callers:
 *     NtDesktopCaptureBits
 * Callees:
 *     ?DesktopCaptureBits@CSystemChannel@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     _guard_dispatch_icall_nop
 *     OpenDwmHandle
 */

__int64 __fastcall DirectComposition::CConnection::DesktopCaptureBits(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        PVOID Object,
        PVOID a9)
{
  int v13; // esi
  __int64 v14; // r9
  __int64 v15; // r9
  _ERESOURCE *v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  _ERESOURCE *v19; // rbx
  _ERESOURCE *v20; // rbx
  _ERESOURCE *v21; // rbx
  _ERESOURCE *v22; // rbx
  int ReturnLength; // [rsp+28h] [rbp-51h]
  int ReturnLengtha; // [rsp+28h] [rbp-51h]
  BOOLEAN HasCapability[4]; // [rsp+58h] [rbp-21h] BYREF
  int TokenInformation; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONG v28; // [rsp+60h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-11h] BYREF
  HANDLE v30; // [rsp+70h] [rbp-9h] BYREF
  HANDLE v31; // [rsp+78h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+7h] BYREF

  TokenHandle = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  HasCapability[0] = 0;
  v13 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
  if ( v13 >= 0 )
  {
    TokenInformation = 0;
    v28 = 0;
    ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &v28);
    if ( TokenInformation )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"ID_CAP_SCREENCAPTURE");
      v13 = RtlCapabilityCheck(TokenHandle, &DestinationString, HasCapability);
    }
    else
    {
      HasCapability[0] = 1;
    }
    ZwClose(TokenHandle);
    if ( v13 >= 0 )
    {
      if ( HasCapability[0] )
      {
        v13 = OpenDwmHandle(Object, (POBJECT_TYPE)ExEventObjectType, 2u, v14, ReturnLength, &v31);
        if ( v13 >= 0 )
        {
          v13 = OpenDwmHandle(a9, MmSectionObjectType, 3u, v15, ReturnLengtha, &v30);
          if ( v13 >= 0 )
          {
            v16 = *(_ERESOURCE **)(*(_QWORD *)(a1 + 152) + 32LL);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite(v16, 1u);
            v17 = DirectComposition::CSystemChannel::DesktopCaptureBits(
                    *(DirectComposition::CBatchSharedMemoryPool ****)(a1 + 152),
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    (__int64)v31,
                    (__int64)v30);
            v18 = *(_QWORD *)(a1 + 152);
            v13 = v17;
            ExReleaseResourceLite(*(PERESOURCE *)(v18 + 32));
            KeLeaveCriticalRegion();
            do
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 24), 2, 1) == 1 )
              {
                v19 = *(_ERESOURCE **)(v18 + 32);
                KeEnterCriticalRegion();
                ExAcquireResourceExclusiveLite(v19, 1u);
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, 0LL);
                v20 = *(_ERESOURCE **)(*(_QWORD *)(v18 + 40) + 8LL);
                KeEnterCriticalRegion();
                ExAcquireResourceSharedLite(v20, 1u);
                if ( DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v18 + 40)) )
                {
                  *(_DWORD *)(v18 + 24) = 4;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 32));
                KeLeaveCriticalRegion();
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 40) + 8LL));
                KeLeaveCriticalRegion();
              }
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 24), 5, 4) == 4 )
              {
                v21 = *(_ERESOURCE **)(v18 + 32);
                KeEnterCriticalRegion();
                ExAcquireResourceExclusiveLite(v21, 1u);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 56LL))(v18);
                v22 = *(_ERESOURCE **)(*(_QWORD *)(v18 + 40) + 8LL);
                KeEnterCriticalRegion();
                ExAcquireResourceSharedLite(v22, 1u);
                if ( !DirectComposition::CConnection::IsConnected(*(DirectComposition::CConnection **)(v18 + 40)) )
                {
                  *(_DWORD *)(v18 + 24) = 1;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v18 + 32));
                KeLeaveCriticalRegion();
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 40) + 8LL));
                KeLeaveCriticalRegion();
              }
            }
            while ( *(_DWORD *)(v18 + 24) == 1 );
          }
        }
      }
      else
      {
        return (unsigned int)-1073741790;
      }
    }
  }
  return (unsigned int)v13;
}
