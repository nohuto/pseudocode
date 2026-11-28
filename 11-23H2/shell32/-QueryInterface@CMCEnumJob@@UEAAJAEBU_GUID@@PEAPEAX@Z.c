/*
 * XREFs of ?QueryInterface@CMCEnumJob@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059D140
 * Callers:
 *     ?QueryInterface@CMCEnumJob@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DF70 (-QueryInterface@CMCEnumJob@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMCEnumJob::QueryInterface(CMCEnumJob *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 32, (LPCQITAB)&off_18070F510, a2, a3);
}
