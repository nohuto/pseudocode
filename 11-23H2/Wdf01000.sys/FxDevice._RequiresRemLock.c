/*
 * XREFs of ?_RequiresRemLock@FxDevice@@SA?AW4FxDeviceRemLockAction@@EE@Z
 * Callers:
 *     ?Dispatch@FxDefaultIrpHandler@@UEAAJPEAU_IRP@@@Z
 *     ?DispatchPreprocessedIrp@FxDevice@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?PreprocessIrp@@YAJPEAVFxDevice@@PEAU_IRP@@PEAUFxIrpPreprocessInfo@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FxDevice::_RequiresRemLock(unsigned __int8 MajorCode, unsigned __int8 MinorCode)
{
  if ( MajorCode == 22 || MajorCode == 23 )
  {
    return 1LL;
  }
  if ( MajorCode == 27 )
  {
    return (unsigned int)(MinorCode == 2) + 1;
  }
  return 3LL;
}
