/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a26d87c5bec86ab17bade1aa63613316_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=6
void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(DataPersistence::CDataPersistence *this)
{
  char *v2; // rbx
  int v3; // r8d
  __int64 v4; // rcx
  __int64 v5; // rsi
  HKEY v6; // rcx
  HKEY v7; // rcx
  HKEY v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)this + 208;
  v10 = &v9;
  v3 = 1;
  v4 = *((_QWORD *)this + 28);
  if ( v4 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)v2 + 1) )
      {
        break;
      }
      if ( *(_DWORD *)(v4 + 24 * v5) == 1 )
      {
        v3 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a26d87c5bec86ab17bade1aa63613316_>(
               (__int64)&v10,
               (LPVOID *)(v4 + 8 + 24 * v5),
               v4 + 8 * (3 * v5 + 2));
        v4 = *((_QWORD *)v2 + 2);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v2);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v2);
  v6 = (HKEY)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v6 )
  {
    RegCloseKey(v6);
  }
  v7 = (HKEY)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v7 )
  {
    RegCloseKey(v7);
  }
  v8 = (HKEY)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v8 )
  {
    RegCloseKey(v8);
  }
  *((_DWORD *)this + 41) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((DataPersistence::CDataPersistence *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
