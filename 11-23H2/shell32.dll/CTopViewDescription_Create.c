/*
 * XREFs of ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z
 * Callees:
 *     ??0CTopViewDescription@@QEAA@AEBU_GUID@@00@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z
 *     ?Release@CTopViewDescription@@UEAAKXZ
 */

__int64 __fastcall CTopViewDescription_Create(
        const struct _GUID *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **ppv)
{
  CTopViewDescription *v10; // rax
  CTopViewDescription *v11; // rax
  CTopViewDescription *v12; // rdi
  HRESULT v13; // ebx

  *ppv = 0LL;
  v10 = (CTopViewDescription *)operator new(0x508uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CTopViewDescription::CTopViewDescription(v10, a1, a2, a3), (v12 = v11) != 0LL) )
  {
    v13 = CTopViewDescription::Initialize(v11, a4);
    if ( v13 >= 0 )
    {
      v13 = QISearch(
              v12,
              &`CTopViewDescription::QueryInterface'::`2'::qit,
              &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
              ppv);
    }
    CTopViewDescription::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
