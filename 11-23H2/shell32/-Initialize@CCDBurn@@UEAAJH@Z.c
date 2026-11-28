/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18019FA50
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18019F56C (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F760 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, int a2)
{
  unsigned int v4; // r8d
  int v6; // ebx
  int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v6 = CCDBurn::DriveSupportsBurning(this, a2, v4);
  if ( v6 >= 0 )
  {
    CDBurn_IsLiveFS((const unsigned __int16 *)this + 26, &v7);
    if ( v7 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
