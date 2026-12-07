/*
 * XREFs of ??_GCTokenManager@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CTokenManager@@UEAAJXZ
 *     CreateTokenManagerSessionGlobal
 * Callees:
 *     ??1CTokenManager@@AEAA@XZ
 */

CTokenManager *__fastcall CTokenManager::`scalar deleting destructor'(CTokenManager *P)
{
  CTokenManager::~CTokenManager(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
