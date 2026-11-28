/*
 * XREFs of ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180388460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallbackProc(
        struct HDEVQUERY__ *a1,
        DeviceUninstaller *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  DeviceUninstaller::UninstallDevQueryCallback(a2, a3);
}
