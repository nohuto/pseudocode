/*
 * XREFs of AudioServerInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 */

__int64 __fastcall AudioServerInitialize(
        void *a1,
        unsigned __int16 *a2,
        enum _AUDCLNT_SHAREMODE a3,
        int a4,
        const struct tWAVEFORMATEX *a5,
        const struct _GUID *a6,
        GUID *a7,
        unsigned __int16 **a8,
        void **a9)
{
  return AudioServerInitialize_Internal(a1, a2, a3, a4, a5, a6, a7, a8, 0LL, a9);
}
