/*
 * XREFs of ??1CTemplateDownloadTask@@EEAA@XZ
 * Callers:
 *     ??_GCTemplateDownloadTask@@EEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTemplateDownloadTask::~CTemplateDownloadTask(CTemplateDownloadTask *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rsi

  *(_QWORD *)this = &CTemplateDownloadTask::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  v2 = (char *)*((_QWORD *)this + 8);
  v3 = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
  }
  if ( *((_QWORD *)this + 3) )
  {
    do
    {
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 2) + 8 * v3++));
    }
    while ( v3 < *((_QWORD *)this + 3) );
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 16);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
