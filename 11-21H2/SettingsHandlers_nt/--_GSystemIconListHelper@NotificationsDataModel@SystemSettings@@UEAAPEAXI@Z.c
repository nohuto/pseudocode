/*
 * XREFs of ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4A70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1800B0758 (--1-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Co.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListHelper *__fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this,
        char a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>((__int64)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
