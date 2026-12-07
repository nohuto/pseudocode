/*
 * XREFs of ??1CMCEnumJob@@UEAA@XZ
 * Callers:
 *     ??_GCMCEnumJob@@UEAAPEAXI@Z
 * Callees:
 *     ??1CMCJob@@UEAA@XZ
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CMCEnumJob::~CMCEnumJob(CMCEnumJob *this)
{
  --g_cMCObjects;
  *(_QWORD *)this = &CMCEnumJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 6) = &CMCEnumJob::`vftable';
  MCENUMRESULTS::Destroy((CMCEnumJob *)((char *)this + 64));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 7);
  CMCJob::~CMCJob(this);
}
