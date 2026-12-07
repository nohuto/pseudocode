/*
 * XREFs of ?SetDescription@ConflictItemTile@@QEAAJPEBG@Z
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ConflictItemTile::SetDescription(ConflictItemTile *this, const unsigned __int16 *a2)
{
  __int64 String; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString((__int64)a2, 0LL);
  v4 = String;
  if ( !String )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue((__int64)this, (__int64)ConflictItemTile::DescriptionProp, 1LL, String);
  DirectUI::Value::Release(v4);
  return v6;
}
