/*
 * XREFs of ?ReadGuid@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAU_GUID@@@Z
 * Callers:
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueBlob__lambda_70cb5823003e089218b0c358f25a9137___
 *     netsetupIsImpliedProperty
 */

__int64 __fastcall NetSetupPropertyBag::ReadGuid(void ***this, const struct _NETSETUPPROPKEY *a2, struct _GUID *a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  unsigned int v8; // edi
  HANDLE Handle; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  Handle = 0LL;
  v6 = NetSetupPropertyBag::OpenPropertyKey(this, a2, (struct KRegKey *)&Handle);
  if ( v6 == -1073741772 )
  {
    if ( netsetupIsImpliedProperty((__int64)a2) )
    {
      *a3 = 0LL;
      goto LABEL_4;
    }
LABEL_3:
    v4 = v6;
LABEL_4:
    KRegKey::~KRegKey((KRegKey *)&Handle);
    return v4;
  }
  if ( v6 )
  {
    goto LABEL_3;
  }
  v10 = 0LL;
  v8 = KRegKey::QueryValueBlob__lambda_70cb5823003e089218b0c358f25a9137___(&Handle, &v10, a3);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v8;
}
