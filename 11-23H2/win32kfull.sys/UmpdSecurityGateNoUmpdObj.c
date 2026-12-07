/*
 * XREFs of ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 * Callers:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?GreDoBanding@@YAHPEAUHDC__@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     ?GreStartDocInternal@@YAHPEAUHDC__@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiEndPage
 *     NtGdiEngCreateBitmap
 *     NtGdiEngCreateDeviceSurface
 *     NtGdiStartPage
 * Callees:
 *     ?bIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 */

char __fastcall UmpdSecurityGateNoUmpdObj(Gre::Base *a1)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _EPROCESS *CurrentProcess; // rax

  v1 = 0;
  v3 = *((unsigned int *)Gre::Base::Globals(a1) + 1628);
  if ( (_DWORD)v3 != 2 )
  {
    if ( !(_DWORD)v3 )
    {
      return 1;
    }
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v3, v2);
    if ( !(unsigned int)bIsProcessLocalSystem(CurrentProcess) )
    {
      return 1;
    }
  }
  return v1;
}
