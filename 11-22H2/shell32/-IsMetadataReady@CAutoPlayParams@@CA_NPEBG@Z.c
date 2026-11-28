/*
 * XREFs of ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x18035CF64
 * Callers:
 *     ?MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18035D060 (-MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DAT.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

bool __fastcall CAutoPlayParams::IsMetadataReady(const unsigned __int16 *a1)
{
  bool v1; // bl
  GUID *v2; // r8
  _BYTE *v3; // rdx
  GUID *rguid1; // [rsp+40h] [rbp-48h]
  unsigned int v6; // [rsp+48h] [rbp-40h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(2LL, a1, 0LL) >= 0 )
  {
    v2 = rguid1;
    if ( v6 == 1 && rguid1[1].Data1 == 2 )
    {
      if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceSetup_InstallInProgress) )
      {
        if ( v2[2].Data1 == 17 )
        {
          if ( *(_DWORD *)&v2[2].Data2 )
          {
            v3 = *(_BYTE **)v2[2].Data4;
            if ( v3 )
              v1 = *v3 == 0;
          }
        }
      }
    }
    DevFreeObjectProperties(v6, v2);
  }
  return v1;
}
