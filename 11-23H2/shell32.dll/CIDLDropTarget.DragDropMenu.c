/*
 * XREFs of ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIDLDropTarget::DragDropMenu(
        CIDLDropTarget *this,
        int a2,
        struct IDataObject *a3,
        struct _POINTL a4,
        unsigned int *a5,
        HKEY a6,
        HKEY a7,
        unsigned int a8,
        unsigned int a9)
{
  int v10; // [rsp+20h] [rbp-58h] BYREF
  struct IDataObject *v11; // [rsp+28h] [rbp-50h]
  struct _POINTL v12; // [rsp+30h] [rbp-48h]
  unsigned int *v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-38h]
  unsigned int v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+54h] [rbp-24h]
  unsigned int v17; // [rsp+58h] [rbp-20h]

  v10 = a2;
  v13 = a5;
  v12 = a4;
  v11 = a3;
  v16 = 0;
  v15 = a8;
  v17 = a9;
  v14 = 0LL;
  return CIDLDropTarget::DragDropMenuEx(this, (struct DRAGDROPMENUPARAM *)&v10);
}
