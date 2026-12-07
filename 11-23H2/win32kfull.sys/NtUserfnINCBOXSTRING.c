/*
 * XREFs of NtUserfnINCBOXSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserfnINCBOXSTRING(
        struct tagWND *a1,
        unsigned int a2,
        __int64 a3,
        __int128 *a4,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  PtiCurrentShared();
  return _InBoxString(674, a1, a2, a3, a4, a5, a6, a7);
}
