/*
 * XREFs of Feature_1999418683__private_IsEnabledDeviceUsage
 * Callers:
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callees:
 *     Feature_1999418683__private_IsEnabledFallback
 */

__int64 Feature_1999418683__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1999418683__private_featureState & 0x10) != 0 )
  {
    return Feature_1999418683__private_featureState & 1;
  }
  else
  {
    return Feature_1999418683__private_IsEnabledFallback((unsigned int)Feature_1999418683__private_featureState, 3);
  }
}
