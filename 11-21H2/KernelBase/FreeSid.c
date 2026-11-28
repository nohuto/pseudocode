/*
 * XREFs of FreeSid @ 0x18006F880
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180130CA8 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$integral_constan.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PVOID __stdcall FreeSid(PSID pSid)
{
  return RtlFreeSid(pSid);
}
