/*
 * XREFs of ?HampAppInfoInitialize@@YAXPEBGPEAEKKPEAU_HAM_APPLICATION_INFO@@@Z
 * Callers:
 *     ?HampAppInfoValidateAndCapture@@YAJPEBGPEAEKKPEAU_HAM_APPLICATION_INFO@@@Z
 * Callees:
 *     ?HampAppInfoValidate@@YAJPEBGPEAEKK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

void __fastcall HampAppInfoInitialize(
        unsigned __int16 *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        int a4,
        struct _HAM_APPLICATION_INFO *a5)
{
  memset_0(a5, 0, 0x218uLL);
  HampAppInfoValidate(a1, a2, a3);
  StringCchCopyW((char *)a5, 232LL, (char *)a1);
  RtlCopySid(0x44u, (char *)a5 + 464, a2);
  *((_DWORD *)a5 + 133) = a4;
}
