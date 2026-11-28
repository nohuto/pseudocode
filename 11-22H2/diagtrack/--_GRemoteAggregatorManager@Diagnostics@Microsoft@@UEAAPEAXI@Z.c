/*
 * XREFs of ??_GRemoteAggregatorManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EA200
 * Callers:
 *     ??_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1801EA1B0 (--_ERemoteAggregatorManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E99CC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::~RemoteAggregatorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
