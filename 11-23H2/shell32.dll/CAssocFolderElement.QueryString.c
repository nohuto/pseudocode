/*
 * XREFs of ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

__int64 __fastcall CAssocFolderElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-18h]

  if ( a2 == 1507328 )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x1023u,
             (__int64)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             a4);
  }
  else
  {
    return CAssocShellElement::QueryString(a1, a2, a3, (PCWSTR *)a4);
  }
}
