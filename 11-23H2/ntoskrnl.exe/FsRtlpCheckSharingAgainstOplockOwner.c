/*
 * XREFs of FsRtlpCheckSharingAgainstOplockOwner
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 * Callees:
 *     IoCheckLinkShareAccess
 */

NTSTATUS __fastcall FsRtlpCheckSharingAgainstOplockOwner(
        IRP *a1,
        struct _FILE_OBJECT *a2,
        ACCESS_MASK a3,
        unsigned __int16 a4)
{
  bool v5; // zf
  ULONG v6; // eax
  ULONG v7; // eax
  ULONG v8; // eax
  ULONG v9; // eax
  _SHARE_ACCESS ShareAccess; // [rsp+30h] [rbp-28h] BYREF

  if ( a1->Tail.Overlay.CurrentStackLocation->MajorFunction )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = a2->WriteAccess == 0;
  ShareAccess.Readers = a2->ReadAccess != 0;
  v6 = !v5;
  ShareAccess.OpenCount = 1;
  v5 = a2->DeleteAccess == 0;
  ShareAccess.Writers = v6;
  v7 = !v5;
  v5 = a2->SharedRead == 0;
  ShareAccess.Deleters = v7;
  v8 = !v5;
  v5 = a2->SharedWrite == 0;
  ShareAccess.SharedRead = v8;
  v9 = !v5;
  v5 = a2->SharedDelete == 0;
  ShareAccess.SharedWrite = v9;
  ShareAccess.SharedDelete = !v5;
  return IoCheckLinkShareAccess(a3, a4, a2, &ShareAccess, 0LL, 2u);
}
