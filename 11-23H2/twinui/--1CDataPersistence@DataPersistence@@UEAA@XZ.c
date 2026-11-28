/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1802029C8
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x180202B50 (--_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD24 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a26d87c5bec86ab17bade1aa63613316_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1802029A4 (--$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@-$CSimpleHashTable@PEBGW4PERSISTED.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180202B90 (-RemoveAll@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PEAX@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(
        DataPersistence::CDataPersistence *this,
        __int64 a2)
{
  char *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = (char *)this + 208;
  v13 = &v12;
  v4 = 1LL;
  v5 = *((_QWORD *)this + 28);
  if ( v5 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)v3 + 1) )
        break;
      a2 = 3 * v6;
      if ( *(_DWORD *)(v5 + 24 * v6) == 1 )
      {
        v4 = (unsigned int)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a26d87c5bec86ab17bade1aa63613316_>(
                             (__int64)&v13,
                             (LPVOID *)(v5 + 8 + 24 * v6));
        v5 = *((_QWORD *)v3 + 2);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v3,
    a2,
    v4);
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v3,
    v7,
    v8);
  v9 = (HKEY)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v11 )
    RegCloseKey(v11);
  *((_DWORD *)this + 41) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((DataPersistence::CDataPersistence *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
