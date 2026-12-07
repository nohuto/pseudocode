/*
 * XREFs of ?ProcessGetAppSessionGuid@@YA?AU_GUID@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall ProcessGetAppSessionGuid(
        struct _GUID *__return_ptr retstr,
        struct tagPROCESSINFO *a2,
        __int64 a3)
{
  unsigned int v3; // eax
  unsigned __int16 v6; // r8
  unsigned __int16 BootId; // ax
  _KPROCESS *v8; // rcx

  v3 = *((_DWORD *)a2 + 14);
  *retstr = 0LL;
  retstr->Data1 = v3;
  v6 = *(_WORD *)SGDGetUserSessionState(retstr, a2, a3);
  BootId = SharedUserData.BootId;
  retstr->Data2 = v6;
  if ( SharedUserData.BootId > 0xFFFF )
  {
    BootId = -1;
  }
  v8 = *(_KPROCESS **)a2;
  retstr->Data3 = BootId;
  *(_QWORD *)retstr->Data4 = PsGetProcessCreateTimeQuadPart(v8);
  return retstr;
}
