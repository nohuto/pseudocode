/*
 * XREFs of sub_18008EF96
 * Callers:
 *     <none>
 * Callees:
 *     ??_GPropertyChangedContext@@QEAAPEAXI@Z
 */

void __fastcall sub_18008EF96(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        PropertyChangedContext *a7)
{
  if ( a6 < 0 )
  {
    PropertyChangedContext::`scalar deleting destructor'(a7);
    JUMPOUT(0x18001C72ELL);
  }
  JUMPOUT(0x18001C6EALL);
}
