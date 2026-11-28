/*
 * XREFs of ??_ECCursor@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B6130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B57F0 (--1CCursor@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HCURSOR *__fastcall SystemSettings::DataModel::CCursor::`vector deleting destructor'(HCURSOR *this, char a2)
{
  SystemSettings::DataModel::CCursor::~CCursor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
