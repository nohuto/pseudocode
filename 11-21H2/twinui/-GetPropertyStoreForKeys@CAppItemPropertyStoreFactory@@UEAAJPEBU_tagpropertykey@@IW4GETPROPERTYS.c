/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FD620
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800EC826 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v6; // r10d
  const struct _tagpropertykey *v8; // r11
  char v10; // al
  __int64 v11; // r10
  unsigned __int64 i; // r9
  __int64 v13; // r9

  v6 = a4;
  v8 = a2;
  if ( (a4 & 8) == 0 )
  {
    v10 = 0;
    if ( a2 )
    {
      v10 = 1;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= a3 )
          break;
        for ( i = 0LL; ; i = v13 + 8 )
        {
          v10 = 0;
          if ( i >= 0xA8 )
            break;
          if ( (unsigned int)operator==(*(__int64 *)((char *)&off_18047E530 + i), (__int64)&v8[v11]) )
          {
            v10 = 1;
            break;
          }
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v10 );
    }
    v6 = v10 != 0 ? GPS_FASTPROPERTIESONLY : GPS_DEFAULT;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v6, 0LL, a5, a6);
}
